#pragma once

#include <memory>
#include <mutex>
#include <vector>

#include "../models/ParkingFloor.h"
#include "../models/Vehicle.h"

class ParkingLot
{
private:

    std::vector<
        std::shared_ptr<ParkingFloor>
    > floors;

    mutable std::mutex parkingMutex;

public:

    ParkingLot() = default;

    void addFloor(
        std::shared_ptr<ParkingFloor> floor
    );

    ParkingSpot* parkVehicle(
        const Vehicle& vehicle
    );

    void removeVehicle(
        ParkingSpot* spot
    );

    const std::vector<
        std::shared_ptr<ParkingFloor>
    >& getFloors() const;
};