#include "../../include/strategies/BikePricingStrategy.h"

double
BikePricingStrategy::
calculateFee(
    int hours
) const
{
    return hours * 10.0;
}