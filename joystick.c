#include "joystick.h"

void joystick_init(const joystick_t* joystick) 
{
#if defined(ARDUINO)
	pinMode(joystick->pin_key, INPUT);
#elif defined(ESP_PLATFORM)
	adc1_config_width(ADC_WIDTH_BIT_12);
	adc1_config_channel_atten(joystick->pin_x, ADC_ATTEN_DB_12);
	adc1_config_channel_atten(joystick->pin_y, ADC_ATTEN_DB_12);
	gpio_set_direction(joystick->pin_key, GPIO_MODE_INPUT);
#endif
}

unsigned short joystick_x(const joystick_t* joystick) 
{
	unsigned short data = 0;
#if defined(ARDUINO)
  	data = analogRead(joystick->pin_x);
#elif defined(ESP_PLATFORM)
  	data = adc1_get_raw(joystick->pin_x);
#endif
	return(data&0xFFFFU);
}

unsigned short joystick_y(const joystick_t* joystick) 
{
	unsigned short data = 0;
#if defined(ARDUINO)
  	data = analogRead(joystick->pin_y);
#elif defined(ESP_PLATFORM)
  	data = adc1_get_raw(joystick->pin_y);
#endif
	return(data&0xFFFFU);
}

unsigned char joystick_button(const joystick_t* joystick) 
{
	unsigned char data = 0;
#if defined(ARDUINO)
  	data = !digitalRead(joystick->pin_key);
#elif defined(ESP_PLATFORM)
 	data = !gpio_get_level(joystick->pin_key);
#endif
	return(data&0xFFU);
}

void joystick_deinit(const joystick_t* joystick) 
{
#if defined(ESP_PLATFORM)
	(void)gpio_reset_pin(joystick->pin_x);
	(void)gpio_reset_pin(joystick->pin_y);
	(void)gpio_reset_pin(joystick->pin_key);
	(void)gpio_set_direction(joystick->pin_x, GPIO_MODE_INPUT);
	(void)gpio_set_direction(joystick->pin_y, GPIO_MODE_INPUT);
	(void)gpio_set_direction(joystick->pin_key, GPIO_MODE_INPUT);
	(void)gpio_set_level(joystick->pin_x, 0);
	(void)gpio_set_level(joystick->pin_y, 0);
	(void)gpio_set_level(joystick->pin_key, 0);
#endif /* ESP_PLATFORM */
}