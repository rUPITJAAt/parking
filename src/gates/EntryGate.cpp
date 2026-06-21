#include "../../include/gates/EntryGate.h"

#include "../../include/exceptions/ParkingLotFullException.h"

EntryGate::EntryGate(
    ParkingLot& parkingLot,
    TicketService& ticketService
)
    : parkingLot(parkingLot),
      ticketService(ticketService)
{
}

std::shared_ptr<Ticket>
EntryGate::
processVehicleEntry(
    const Vehicle& vehicle
)
{
    ParkingSpot* spot =
        parkingLot.parkVehicle(
            vehicle
        );

    if(spot == nullptr)
    {
        throw ParkingLotFullException();
    }

    return ticketService
        .generateTicket(
            vehicle,
            *spot
        );
}