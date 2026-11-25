#include <stdio.h>
#include "esp_task_wdt.h"
#include <lib/joystick.h>

void app_main(void) 
{
	const joystick_t joystick = {
		.pin_x = ADC1_CHANNEL_6;
		.pin_y = ADC1_CHANNEL_7;
		.pin_button = GPIO_NUM_5;
	};

	esp_task_wdt_deinit(); 
	joystick_init(&joystick);

	while (1) 
	{
		(void)printf("X:\t%i\n", (int)joystick_y(&joystick));
		(void)printf("Y:\t%i\n", (int)joystick_x(&joystick));
		(void)printf("Button:\t%i\n", (int)joystick_button(&joystick));
	}
}