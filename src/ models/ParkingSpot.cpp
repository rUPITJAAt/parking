#include "../../include/models/ParkingSpot.h"

ParkingSpot::ParkingSpot(int spotId)
    : spotId(spotId),
      occupied(false)
{
}

bool ParkingSpot::isOccupied() const
{
    return occupied;
}

int ParkingSpot::getSpotId() const
{
    return spotId;
}

void ParkingSpot::parkVehicle()
{
    occupied = true;

    notifyObservers();
}
void ParkingSpot::removeVehicle()
{
    occupied = false;

    notifyObservers();
}

void ParkingSpot::
addObserver(
    Observer* observer
)
{
    observers.push_back(
        observer
    );
}

void ParkingSpot::
notifyObservers()
{
    for(auto observer
        : observers)
    {
        observer->update(
            spotId,
            occupied
        );
    }
}