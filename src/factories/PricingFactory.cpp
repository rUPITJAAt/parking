#include "../../include/factories/PricingFactory.h"

#include "../../include/strategies/CarPricingStrategy.h"
#include "../../include/strategies/BikePricingStrategy.h"
#include "../../include/strategies/TruckPricingStrategy.h"

std::unique_ptr<
PricingStrategy>
PricingFactory::
createStrategy(
    VehicleType vehicleType
)
{
    switch(vehicleType)
    {
        case VehicleType::CAR:

            return
            std::make_unique<
                CarPricingStrategy>();

        case VehicleType::BIKE:

            return
            std::make_unique<
                BikePricingStrategy>();

        case VehicleType::TRUCK:

            return
            std::make_unique<
                TruckPricingStrategy>();

        default:

            return nullptr;
    }
}