#pragma once
#if !defined(__JOYSTICK_H)
#define __JOYSTICK_H

#if defined(ARDUINO)
#include <Arduino.h>
#elif defined(ESP_PLATFORM)
#include <driver/gpio.h>
#include <driver/adc.h>
#endif

#if defined(__cplusplus)
extern "C" 
{
#endif /* __cplusplus */

typedef struct 
{
	unsigned char pin_x;
	unsigned char pin_y;
	unsigned char pin_key;
} joystick_t;

void joystick_init(joystick_t* joystick);
unsigned short joystick_x(joystick_t* joystick);
unsigned short joystick_y(joystick_t* joystick);
unsigned char joystick_button(joystick_t* joystick);
void joystick_deinit(joystick_t* joystick);

#if defined(__cplusplus)
}
#endif /* __cplusplus */
#endif /* __JOYSTICK_H */
