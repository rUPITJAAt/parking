#pragma once

#include "ParkingSpot.h"

class TruckSpot : public ParkingSpot
{
public:
    TruckSpot(int spotId);

    bool canParkVehicle(
        const Vehicle& vehicle
    ) const override;
};