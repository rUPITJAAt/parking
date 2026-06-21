#include "../../include/models/Vehicle.h"

Vehicle::Vehicle(
    const std::string& vehicleNumber,
    VehicleType vehicleType
)
    : vehicleNumber(vehicleNumber),
      vehicleType(vehicleType)
{
}

const std::string&
Vehicle::getVehicleNumber() const
{
    return vehicleNumber;
}

VehicleType
Vehicle::getVehicleType() const
{
    return vehicleType;
}