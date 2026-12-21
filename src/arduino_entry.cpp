// ESP32 Arduino entry points. The ESP32 core declares setup()/loop() with C++
// linkage (Arduino.h) and its main() calls the mangled names, but cnx gives its
// functions C linkage by design (ADR-063; the Teensy core declares them
// extern "C", so there cnx can define them directly). This bridges the two:
// main.cnx defines app_setup/app_loop, and these are Arduino's setup/loop.
#include <Arduino.h>
#include "main.hpp"

void setup() { app_setup(); }
void loop() { app_loop(); }
