#pragma once

#include "../enums/VehicleType.h"

class PricingService
{
public:

    double calculateFee(
        VehicleType vehicleType,
        int hours
    ) const;
};