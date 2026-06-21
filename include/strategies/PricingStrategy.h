#pragma once

class PricingStrategy
{
public:

    virtual ~PricingStrategy() = default;

    virtual double calculateFee(
        int hours
    ) const = 0;
};