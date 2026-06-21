#include "../../include/models/BikeSpot.h"

BikeSpot::BikeSpot(int spotId)
    : ParkingSpot(spotId)
{
}

bool BikeSpot::canParkVehicle(
    const Vehicle& vehicle
) const
{
    return !occupied &&
           vehicle.getVehicleType()
               == VehicleType::BIKE;
}