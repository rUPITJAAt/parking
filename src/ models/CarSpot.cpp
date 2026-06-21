#include "../../include/models/CarSpot.h"

CarSpot::CarSpot(int spotId)
    : ParkingSpot(spotId)
{
}

bool CarSpot::canParkVehicle(
    const Vehicle& vehicle
) const
{
    return !occupied &&
           vehicle.getVehicleType()
               == VehicleType::CAR;
}