# Controllers

Read buttons, sticks and triggers, make a controller rumble, and support up to four players. The [controller reference](api/pad.md) lists every function.

Call [`PAD_Init`](api/pad.md#pad_init) once when the program starts, and [`PAD_ScanPads`](api/pad.md#pad_scanpads) once in each frame, as in [The main loop](main-loop.md). The number in the calls below is the port. Ports count from 0, so port 1 on the console is 0.

## React to a button

[`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown) has the buttons that went down since the frame before. [`PAD_ButtonsHeld`](api/pad.md#pad_buttonsheld) has the buttons that are down in this frame:

```c
if (PAD_ButtonsDown(0) & PAD_BUTTON_A)
	coins++;
shield = PAD_ButtonsHeld(0) & PAD_BUTTON_B;
```

Reference: [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown), [`PAD_BUTTON_A`](api/pad.md#other-constants), [`PAD_ButtonsHeld`](api/pad.md#pad_buttonsheld), [`PAD_BUTTON_B`](api/pad.md#other-constants)

The buttons are [`PAD_BUTTON_A`](api/pad.md#other-constants), `B`, `X`, `Y` and `START`, and [`PAD_TRIGGER_Z`](api/pad.md#other-constants), `L` and `R`. The D-pad is [`PAD_BUTTON_UP`](api/pad.md#other-constants), `DOWN`, `LEFT` and `RIGHT`.

To keep the buttons in a variable, use a `u32`. libogc returns a `u16`, but libogc2 has more buttons, so the same code then works with both.

## Move with a stick

[`PAD_StickX`](api/pad.md#pad_stickx) and [`PAD_StickY`](api/pad.md#pad_sticky) return a number from -128 to 127. Right and up are positive. A stick that the player does not touch seldom returns exactly 0, so ignore small numbers:

```c
#define DEAD_ZONE 15

static int without_drift(int value)
{
	return value > -DEAD_ZONE && value < DEAD_ZONE ? 0 : value;
}
```

On the screen `y` grows downwards, so subtract it:

```c
x += without_drift(PAD_StickX(0)) / 16;
y -= without_drift(PAD_StickY(0)) / 16;
```

Reference: [`PAD_StickX`](api/pad.md#pad_stickx), [`PAD_StickY`](api/pad.md#pad_sticky)

[`PAD_SubStickX`](api/pad.md#pad_substickx) and [`PAD_SubStickY`](api/pad.md#pad_substicky) do the same for the yellow C-stick.

## Read a trigger

A trigger has two parts. [`PAD_TriggerL`](api/pad.md#pad_triggerl) and [`PAD_TriggerR`](api/pad.md#pad_triggerr) return how far it is pulled, from 0 to 255. [`PAD_TRIGGER_L`](api/pad.md#other-constants) and [`PAD_TRIGGER_R`](api/pad.md#other-constants) are the clicks at the end:

```c
int speed = PAD_TriggerR(0) / 32;
if (PAD_ButtonsDown(0) & PAD_TRIGGER_R)
	printf("\x1b[9;0H  The right trigger is all the way in\n");
```

Reference: [`PAD_TriggerR`](api/pad.md#pad_triggerr), [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown), [`PAD_TRIGGER_R`](api/pad.md#other-constants)

## Move through a menu

A menu should move one row for each push, with the D-pad or the stick. libogc reports the stick only as numbers, so turn both into one direction:

```c
#define PUSHED 64 // half way

// The D-pad and the stick together: -1 for up, 1 for down, 0 for neither.
static int direction(void)
{
	u32 held = PAD_ButtonsHeld(0);
	int stick = PAD_StickY(0);

	if ((held & PAD_BUTTON_UP) || stick > PUSHED)
		return -1;
	if ((held & PAD_BUTTON_DOWN) || stick < -PUSHED)
		return 1;
	return 0;
}
```

Reference: [`PAD_ButtonsHeld`](api/pad.md#pad_buttonsheld), [`PAD_StickY`](api/pad.md#pad_sticky), [`PAD_BUTTON_UP`](api/pad.md#other-constants), [`PAD_BUTTON_DOWN`](api/pad.md#other-constants)

Then compare it with the direction in the frame before:

```c
int now = direction();
if (now != before && row + now >= 0 && row + now < 3)
	row += now;
before = now;
```

## Make a controller rumble

The motor runs until you stop it, so count the frames. `rumble` is an `int` that keeps its value between frames:

```c
if (PAD_ButtonsDown(0) & PAD_BUTTON_A) {
	rumble = 20;
	PAD_ControlMotor(0, PAD_MOTOR_RUMBLE);
} else if (rumble > 0 && --rumble == 0) {
	PAD_ControlMotor(0, PAD_MOTOR_STOP);
}
```

Reference: [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown), [`PAD_BUTTON_A`](api/pad.md#other-constants), [`PAD_ControlMotor`](api/pad.md#pad_controlmotor), [`PAD_MOTOR_RUMBLE`](api/pad.md#other-constants), [`PAD_MOTOR_STOP`](api/pad.md#other-constants)

A motor needs time to start, so players may not feel less than 12 frames. Also stop the motor when the game pauses and before the program ends.

[`PAD_ControlMotor`](api/pad.md#pad_controlmotor) does nothing for a WaveBird, which has no motor, and nothing for an empty port.

## Support more players

Call the same functions with another port:

```c
for (int port = 0; port < PAD_CHANMAX; port++) {
	if (PAD_ButtonsDown(port) & PAD_BUTTON_A)
		score[port]++;
}
```

Reference: [`PAD_CHANMAX`](api/pad.md#other-constants), [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown), [`PAD_BUTTON_A`](api/pad.md#other-constants)

An empty port has no buttons down, so you do not have to check it first.

## Ask for a missing controller

[`PAD_ScanPads`](api/pad.md#pad_scanpads) returns one bit for each port that has a controller. Bit 0 is port 1. The bit of a connected controller can be 0 for a frame, and all ports are empty while the program starts. Show the message only after half a second:

```c
u32 connected = PAD_ScanPads();
missing = connected & 1 ? 0 : missing + 1;
if (missing > 30)
	printf("\x1b[2;0H  Plug a controller into port 1\x1b[K\n");
```

Reference: [`PAD_ScanPads`](api/pad.md#pad_scanpads)

`missing` is an `int` that counts frames and keeps its value between them.

## If a press gets lost

- **[`PAD_ScanPads`](api/pad.md#pad_scanpads) runs twice in a frame.** A second call after a millisecond clears [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown), and an immediate one keeps it. Call it in one place only.
- **The program waits for something else,** such as a memory card. A press that begins and ends in that time is not seen. Do slow work in [a thread](threads.md).

## If a press counts twice

When a controller has no new data, [`PAD_ButtonsDown`](api/pad.md#pad_buttonsdown) keeps its answer from the scan before. Where that matters, keep [`PAD_ButtonsHeld`](api/pad.md#pad_buttonsheld) from the frame before, and compare it with the new one.

## If a stick pulls to one side

A controller takes its center from where the stick is when the console finds it. Let go of the stick, and hold X, Y and START for three seconds to set the center again.

For the Wii Remote, use [`wiiuse/wpad.h`](api/wiiuse-wpad.md).
