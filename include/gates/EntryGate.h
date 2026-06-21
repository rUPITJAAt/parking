#pragma once

#include <memory>

#include "../models/Ticket.h"
#include "../services/ParkingLot.h"
#include "../services/TicketService.h"
#include "../models/Vehicle.h"

class EntryGate
{
private:

    ParkingLot& parkingLot;

    TicketService& ticketService;

public:

    EntryGate(
        ParkingLot& parkingLot,
        TicketService& ticketService
    );

    std::shared_ptr<Ticket>
    processVehicleEntry(
        const Vehicle& vehicle
    );
};