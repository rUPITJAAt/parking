#pragma once

#include <string>

#include "../enums/VehicleType.h"

class Vehicle
{
private:
    std::string vehicleNumber;
    VehicleType vehicleType;

public:
    Vehicle(
        const std::string& vehicleNumber,
        VehicleType vehicleType
    );

    virtual ~Vehicle() = default;

    const std::string& getVehicleNumber() const;

    VehicleType getVehicleType() const;
};