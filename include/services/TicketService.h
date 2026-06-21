#pragma once

#include <memory>
#include <string>
#include <unordered_map>

#include "../models/Ticket.h"
#include "../models/Vehicle.h"
#include "../models/ParkingSpot.h"

class TicketService
{
private:

    std::unordered_map<
        std::string,
        std::shared_ptr<Ticket>
    > tickets;

    int ticketCounter;

public:

    TicketService();

    std::shared_ptr<Ticket>
    generateTicket(
        const Vehicle& vehicle,
        const ParkingSpot& spot
    );

    std::shared_ptr<Ticket>
    getTicket(
        const std::string& ticketId
    ) const;

    void removeTicket(
        const std::string& ticketId
    );
};