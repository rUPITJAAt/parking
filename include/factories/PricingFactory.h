#pragma once

#include <memory>

#include "../enums/VehicleType.h"
#include "../strategies/PricingStrategy.h"

class PricingFactory
{
public:

    static std::unique_ptr<
        PricingStrategy
    > createStrategy(
        VehicleType vehicleType
    );
};