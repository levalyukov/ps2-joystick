#include <joystick.h>

const joystick_t joystick = {
	.pin_x = A6,
	.pin_y = A7,
	.pin_key = 3
};

void setup(void) 
{
	Serial.begin(9600);
	joystick_init(&joystick);
}

void loop(void) 
{
	Serial.print("Button is pressed: ");
	Serial.print(joystick_button(&joystick));
	Serial.print(" | X: ");
	Serial.print(joystick_x(&joystick));
	Serial.print(" | Y: ");
	Serial.print(joystick_y(&joystick));
	Serial.print("\n");
}