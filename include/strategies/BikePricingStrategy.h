#pragma once

#include "PricingStrategy.h"

class BikePricingStrategy
    : public PricingStrategy
{
public:

    double calculateFee(
        int hours
    ) const override;
};