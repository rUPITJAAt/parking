#pragma once

#include "ParkingSpot.h"

class CarSpot : public ParkingSpot
{
public:
    CarSpot(int spotId);

    bool canParkVehicle(
        const Vehicle& vehicle
    ) const override;
};