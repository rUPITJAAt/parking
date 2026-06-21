#pragma once

#include <memory>
#include <vector>

#include "ParkingSpot.h"

class ParkingFloor
{
private:
    int floorNumber;

    std::vector<
        std::shared_ptr<ParkingSpot>
    > parkingSpots;

public:
    ParkingFloor(
        int floorNumber
    );

    int getFloorNumber() const;

    void addParkingSpot(
        std::shared_ptr<ParkingSpot> spot
    );

    ParkingSpot* findAvailableSpot(
        const Vehicle& vehicle
    );

    const std::vector<
        std::shared_ptr<ParkingSpot>
    >& getParkingSpots() const;
};