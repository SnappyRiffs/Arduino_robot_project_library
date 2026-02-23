#include "Arduino_constants.h"

// Constructor
Arduino_constants::Arduino_constants()
    : Display(800, 480, GigaDisplayShield) // initialize Display
{
    // TouchDetector has a default constructor, so it is automatically initialized.
    // No explicit initialization is needed in the constructor.
}
