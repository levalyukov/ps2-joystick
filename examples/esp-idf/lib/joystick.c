#include "joystick.h"

joystick_t* joystick = NULL;
void joystick_init(uint8_t analog_x, 
  uint8_t analog_y, uint8_t digital_button) {
  if (joystick) {
    puts("The joystick has already been initialized."); 
    return;
  };
  
  joystick = malloc(sizeof(joystick_t));
  if (!joystick) {
    printf("Error while allocate struct joystick.");
    return;
  };

  joystick->x = analog_x;
  joystick->y = analog_y;
  joystick->button = digital_button;

#if defined(ARDUINO_ARCH_AVR)   || \
    defined(ARDUINO_ARCH_ESP32) || \
    defined(ARDUINO_ARCH_ESP8266)
  pinMode(joystick->button, INPUT);
#elif defined(ESP_PLATFORM)
  adc1_config_width(ADC_WIDTH_BIT_12);
  adc1_config_channel_atten(joystick->x, ADC_ATTEN_DB_12);
  adc1_config_channel_atten(joystick->y, ADC_ATTEN_DB_12);
  gpio_set_direction(joystick->button, GPIO_MODE_INPUT);
#else
  puts("Invalid platform. Supported platform: Arduino, ESP-IDF.");
#endif
};

uint16_t joystick_x(void) {
#if defined(ARDUINO_ARCH_AVR)   || \
    defined(ARDUINO_ARCH_ESP32) || \
    defined(ARDUINO_ARCH_ESP8266)
  return (joystick) ? analogRead(joystick->x) : 0;
#elif defined(ESP_PLATFORM)
  return (joystick) ? adc1_get_raw(joystick->x) : 0;
#else
  return 0;
#endif
};

uint16_t joystick_y(void) {
#if defined(ARDUINO_ARCH_AVR)   || \
    defined(ARDUINO_ARCH_ESP32) || \
    defined(ARDUINO_ARCH_ESP8266)
  return (joystick) ? analogRead(joystick->y) : 0;
#elif defined(ESP_PLATFORM)
  return (joystick) ? adc1_get_raw(joystick->y) : 0;
#else
  return 0;
#endif
};
uint8_t joystick_button(void) {
#if defined(ARDUINO_ARCH_AVR)   || \
    defined(ARDUINO_ARCH_ESP32) || \
    defined(ARDUINO_ARCH_ESP8266)
  return (joystick) ? !digitalRead(joystick->button) : 0;
#elif defined(ESP_PLATFORM)
  return (joystick) ? !gpio_get_level(joystick->button) : 0;
#else
  return 0;
#endif
};

void joystick_deinit(void) {
  if (joystick) {
    free(joystick);
    joystick = NULL;
    puts("The joystick has been deinitialized.");
  };
};