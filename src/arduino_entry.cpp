// TEMP workaround for smeltworks/cnx#2767: cnx 0.5.0 declares main.cnx's functions inside extern "C"
// in include/main.hpp, which conflicts with Arduino.h's C++ declarations of
// setup() and loop(). main.cnx names them app_setup/app_loop and these define
// Arduino's entry points. Delete this file and rename them back once cnx keeps
// C++ linkage for functions a framework header already declares.
#include <Arduino.h>
#include "main.hpp"

void setup() { app_setup(); }
void loop() { app_loop(); }
