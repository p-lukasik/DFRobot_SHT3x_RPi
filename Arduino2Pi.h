#ifndef ARDUINO2PI_H
#define ARDUINO2PI_H

#include "pico/stdlib.h"
//#include <chrono>
//#include <thread>

namespace Arduino2Pi
{
  void delay(int delay_ms)
  {
    //std::this_thread::sleep_for(std::chrono::milliseconds(delay_ms));
    sleep_ms(delay_ms);
  }

  enum PinMode
  {
    INPUT,
    OUTPUT,
    INPUT_PULLUP
  };
  
  void pinMode(uint pin, PinMode mode)
  {
    gpio_init(pin);
    gpio_set_dir(pin, mode == OUTPUT);

    if(mode == INPUT_PULLUP)
    {
      gpio_pull_up(pin);
    }
    else
    {
      gpio_disable_pulls(pin);
    }
  }

  enum PinValue
  {
    LOW = false,
    HIGH = true
  };
  
  void digitalWrite(uint pin, PinValue value)
  {
    gpio_put(pin, value);
  }
}

#endif
