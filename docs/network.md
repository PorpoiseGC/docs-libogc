# Network

Connect to other computers through the Broadband Adapter in Serial Port 1. The [network reference](api/network.md) lists every function.

Add [`#include <network.h>`](api/network.md), and put the library before `-logc` in the Makefile:

```make
LIBS     := -lbba -logc -lm
```

## Get an address

[`if_config`](api/if_config.md#if_config) starts the adapter, and asks the router for an address:

```c
if (if_config(ip, mask, gateway, true, 20) < 0)
	printf("  There is no network\n");
else
	printf("  The address of this console is %s\n", ip);
```

Reference: [`if_config`](api/if_config.md#if_config)

`ip`, `mask` and `gateway` are texts of 16 characters. The last number is how often it tries. To choose the address yourself, fill in the three texts and pass `false`.

If it fails, do not call the other network functions: they can wait forever.

The function waits for the answer, and the screen stands still. Call it in [a thread](threads.md) to go on drawing.

## Connect to a computer

This opens a TCP connection to an address, such as `192.168.1.20`. It returns a number for the connection:

```c
static s32 connect_to(const char *ip, u16 port)
{
	struct sockaddr_in address;
	memset(&address, 0, sizeof address);
	address.sin_family = AF_INET;
	address.sin_port = htons(port);
	address.sin_addr.s_addr = inet_addr(ip);

	s32 connection = net_socket(AF_INET, SOCK_STREAM, IPPROTO_IP);
	if (connection < 0)
		return connection;

	s32 result = net_connect(connection, (struct sockaddr *)&address, sizeof address);
	if (result < 0) {
		net_close(connection);
		return result;
	}
	return connection;
}
```

Reference: [`inet_addr`](api/network.md#inet_addr), [`net_socket`](api/network.md#net_socket), [`SOCK_STREAM`](api/network.md#other-constants), [`net_connect`](api/network.md#net_connect), [`net_close`](api/network.md#net_close)

The `net_` functions return a number below 0 for an error. They do not set `errno`.

libogc cannot find the address of a name, such as `example.com`, on a GameCube. [`net_gethostbyname`](api/network.md#net_gethostbyname) and `gethostbyname` are in the headers, but they work only on a Wii: here the program does not link. Let the player enter the address, or read it from a file.

## Send and receive

[`net_send`](api/network.md#net_send) may send only a part, so repeat it:

```c
static bool send_all(s32 connection, const char *data, int length)
{
	while (length > 0) {
		s32 sent = net_send(connection, data, length, 0);
		if (sent <= 0)
			return false;
		data += sent;
		length -= sent;
	}
	return true;
}
```

Reference: [`net_send`](api/network.md#net_send)

[`net_recv`](api/network.md#net_recv) waits until something arrives, and returns 0 when the other side closes the connection. One call can return a part of a message, or two at once:

```c
while ((length = net_recv(connection, part, sizeof part, 0)) > 0)
	printf("%.*s", (int)length, part);
```

Reference: [`net_recv`](api/network.md#net_recv)

Close each connection with [`net_close`](api/network.md#net_close).

## Load a web page

Send a request, and print what comes back. To try it, run `python3 -m http.server` in a folder on your computer, and put the address of your computer in the call:

```c
static void load_page(void)
{
	static const char request[] = "GET / HTTP/1.0\r\n\r\n";
	char part[512];
	s32 length;

	s32 connection = connect_to("192.168.1.20", 8000);
	if (connection < 0) {
		printf("  No connection: error %d\n", (int)connection);
		return;
	}
	if (send_all(connection, request, sizeof request - 1)) {
		while ((length = net_recv(connection, part, sizeof part, 0)) > 0)
			printf("%.*s", (int)length, part);
	}
	net_close(connection);
}
```

Reference: [`net_recv`](api/network.md#net_recv), [`net_close`](api/network.md#net_close)

The example works for `http` only. libogc has no code for `https`, and most sites need it. Put a small server of your own in between, or add a library for TLS.

## Use a connection in one thread

Call [`net_recv`](api/network.md#net_recv) and [`net_send`](api/network.md#net_send) for a connection from the same thread. Both wait for their answer in one queue, so with two threads, one can take the answer meant for the other. This is the same in libogc2.

## Use standard sockets

libogc also has the usual names: `socket`, `connect`, `send`, `recv` and `poll`, in `sys/socket.h` and `poll.h`. They return -1 and set `errno`, as on a computer. libogc2 has only the `net_` functions, so use those for a program that should work with both.
