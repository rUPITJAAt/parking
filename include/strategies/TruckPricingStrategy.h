#pragma once

#include "PricingStrategy.h"

class TruckPricingStrategy
    : public PricingStrategy
{
public:

    double calculateFee(
        int hours
    ) const override;
};