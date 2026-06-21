#include "../../include/strategies/TruckPricingStrategy.h"

double
TruckPricingStrategy::
calculateFee(
    int hours
) const
{
    return hours * 50.0;
}