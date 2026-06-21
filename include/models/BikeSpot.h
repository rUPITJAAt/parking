#pragma once

#include "ParkingSpot.h"

class BikeSpot : public ParkingSpot
{
public:
    BikeSpot(int spotId);

    bool canParkVehicle(
        const Vehicle& vehicle
    ) const override;
};