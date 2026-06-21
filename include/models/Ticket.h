#pragma once

#include <ctime>
#include <string>

#include "ParkingSpot.h"
#include "Vehicle.h"

class Ticket
{
private:
    std::string ticketId;

    std::string vehicleNumber;

    int spotId;

    std::time_t entryTime;

public:
    Ticket(
        const std::string& ticketId,
        const Vehicle& vehicle,
        const ParkingSpot& spot
    );

    const std::string&
    getTicketId() const;

    const std::string&
    getVehicleNumber() const;

    int getSpotId() const;

    std::time_t getEntryTime() const;
};