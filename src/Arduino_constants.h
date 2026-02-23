#ifndef ARDUINO_CONSTANTS_H
#define ARDUINO_CONSTANTS_H

#include "Arduino_GigaDisplayTouch.h"
#include "Arduino_H7_Video.h"

class Arduino_constants {
public:
    Arduino_H7_Video Display;
    Arduino_GigaDisplayTouch TouchDetector;

    // Constructor
    Arduino_constants();
};

#endif
