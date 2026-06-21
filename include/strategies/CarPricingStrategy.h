#pragma once

#include "PricingStrategy.h"

class CarPricingStrategy
    : public PricingStrategy
{
public:

    double calculateFee(
        int hours
    ) const override;
};