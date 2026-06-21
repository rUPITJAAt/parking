#include "../../include/services/ParkingLot.h"

void ParkingLot::addFloor(
    std::shared_ptr<ParkingFloor> floor
)
{
    floors.push_back(
        floor
    );
}

ParkingSpot*
ParkingLot::parkVehicle(
    const Vehicle& vehicle
)
{
    std::lock_guard<std::mutex>
        lock(parkingMutex);

    for(auto& floor : floors)
    {
        ParkingSpot* spot =
            floor->findAvailableSpot(
                vehicle
            );

        if(spot != nullptr)
        {
            spot->parkVehicle();

            return spot;
        }
    }

    return nullptr;
}

void ParkingLot::removeVehicle(
    ParkingSpot* spot
)
{
    if(spot)
    {
        std::lock_guard<std::mutex>
            lock(parkingMutex);

        spot->removeVehicle();
    }
}

const std::vector<
    std::shared_ptr<ParkingFloor>
>&
ParkingLot::getFloors() const
{
    return floors;
}
