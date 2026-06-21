#include "../../include/models/TruckSpot.h"

TruckSpot::TruckSpot(int spotId)
    : ParkingSpot(spotId)
{
}

bool TruckSpot::canParkVehicle(
    const Vehicle& vehicle
) const
{
    return !occupied &&
           vehicle.getVehicleType()
               == VehicleType::TRUCK;
}