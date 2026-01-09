#include <joystick.h>

#define JOYSTICK_PIN_X A6
#define JOYSTICK_PIN_Y A7
#define JOYSTICK_PIN_B 3  /* Button */

void setup(void) {
  Serial.begin(9600);
  joystick_init(JOYSTICK_PIN_X, JOYSTICK_PIN_Y, JOYSTICK_PIN_B);
};

void loop(void) {
  Serial.print("Button is pressed: ");
  Serial.print(joystick_button());
  Serial.print(" | X: ");
  Serial.print(joystick_x());
  Serial.print(" | Y: ");
  Serial.print(joystick_y());
  Serial.print("\n");
};