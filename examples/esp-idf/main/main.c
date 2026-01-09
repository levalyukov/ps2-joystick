#include <stdio.h>
#include "esp_task_wdt.h"
#include <lib/joystick.h>

#define JOYSTICK_X ADC1_CHANNEL_6
#define JOYSTICK_Y ADC1_CHANNEL_7
#define JOYSTICK_B GPIO_NUM_5

void app_main(void) {
  esp_task_wdt_deinit(); /* deinit watchdog timer */

  joystick_init(JOYSTICK_X, JOYSTICK_Y, JOYSTICK_B);
  while (1) {
    printf("X: %i, Y: %i, Button: %i\n",
      joystick_x(), joystick_y(), joystick_button()
    );
  };
};