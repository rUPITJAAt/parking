#include "../../include/strategies/CarPricingStrategy.h"

double
CarPricingStrategy::
calculateFee(
    int hours
) const
{
    return hours * 20.0;
}