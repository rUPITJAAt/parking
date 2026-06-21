#include "../../include/observer/DisplayBoard.h"

#include <iostream>

void DisplayBoard::
update(
    int spotId,
    bool occupied
)
{
    std::cout
        << "[DISPLAY] Spot "
        << spotId
        << " is now "
        << (occupied ? "Occupied"
                     : "Available")
        << std::endl;
}