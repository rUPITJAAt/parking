#include "../../include/services/PricingService.h"

#include "../../include/factories/PricingFactory.h"

double
PricingService::
calculateFee(
    VehicleType vehicleType,
    int hours
) const
{
    auto strategy =
        PricingFactory::
        createStrategy(
            vehicleType
        );

    if(!strategy)
    {
        return 0.0;
    }

    return strategy->
        calculateFee(
            hours
        );
}