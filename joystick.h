#pragma once
#ifndef JOYSTICK_H
#define JOYSTICK_H

#include <stdint.h>
#include <stdbool.h>

#if defined(ARDUINO_ARCH_AVR)   || \
    defined(ARDUINO_ARCH_ESP32) || \
    defined(ARDUINO_ARCH_ESP8266)
  #include <Arduino.h>
#elif defined(ESP_PLATFORM)
  #include <driver/gpio.h>
  #include <driver/adc.h>
#else
  #error "Unknown platform. Supported: Arduino, ESP-IDF."
#endif

#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
  uint8_t x,y,button;
} joystick_t;

extern joystick_t* joystick;

/* Initializing the ps2 joystick  */
void joystick_init(uint8_t analog_x, uint8_t analog_y, uint8_t digital_button);
/* Returns the X-axis */
uint16_t joystick_x(void);
/* Returns the Y-axis */
uint16_t joystick_y(void);
/* Returns the button status: 0 - not pressed, 1 - is pressed. */
uint8_t joystick_button(void);
/* Deinit the ps2 joystick */
void joystick_deinit(void);

#ifdef __cplusplus
}
#endif

#endif
