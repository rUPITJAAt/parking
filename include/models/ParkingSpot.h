#pragma once
#include <vector>
#include "../observer/Observer.h"
#include "Vehicle.h"

class ParkingSpot
{
protected:
    int spotId;
    bool occupied;
    std::vector<Observer*> observers;
public:
    ParkingSpot(int spotId);

    virtual ~ParkingSpot() = default;

    virtual bool canParkVehicle(
        const Vehicle& vehicle
    ) const = 0;

    bool isOccupied() const;

    int getSpotId() const;

    virtual void parkVehicle();

    virtual void removeVehicle();

    void addObserver(
    Observer* observer
   );

void notifyObservers();
};