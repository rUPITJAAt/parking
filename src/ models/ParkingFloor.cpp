#include "../../include/models/ParkingFloor.h"

ParkingFloor::ParkingFloor(
    int floorNumber
)
    : floorNumber(floorNumber)
{
}

int ParkingFloor::getFloorNumber() const
{
    return floorNumber;
}

void ParkingFloor::addParkingSpot(
    std::shared_ptr<ParkingSpot> spot
)
{
    parkingSpots.push_back(
        spot
    );
}

ParkingSpot*
ParkingFloor::findAvailableSpot(
    const Vehicle& vehicle
)
{
    for(auto& spot : parkingSpots)
    {
        if(
            spot->canParkVehicle(
                vehicle
            )
        )
        {
            return spot.get();
        }
    }

    return nullptr;
}

const std::vector<
    std::shared_ptr<ParkingSpot>
>&
ParkingFloor::getParkingSpots() const
{
    return parkingSpots;
}