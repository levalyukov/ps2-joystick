# PS2 Joystick Library

Simple library for the PS2 Joystick for Arduino.

Supported platform: **Arduino**, **ESP-IDF**.

### Connection

| <img src="tutorial.png" alt="ps2-joystick"> |
| --- |

### Methods:

Initializing the ps2 joystick.
```c
void joystick_init(uint8_t analog_x, uint8_t analog_y, uint8_t digital_button);
```

Returns the X-axis
```c
uint16_t joystick_x(void);
```

Returns the Y-axis
```c
uint16_t joystick_y(void);
```

Returns the button status: 0 - not pressed, 1 - is pressed.
```c
uint8_t joystick_button(void);
```

Deinitialize the ps2 joystick
```c
void joystick_deinit(void);
```

## Install
To install the library in an **Arduino** project, follow the simple steps:
1. Download the library .zip archive;
2. Add the library via `Sketch` -> `Include Library` -> `Add .ZIP Library` in Arduino IDE;
3. Congratulations - the library is installed.