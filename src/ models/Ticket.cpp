#include "../../include/models/Ticket.h"

Ticket::Ticket(
    const std::string& ticketId,
    const Vehicle& vehicle,
    const ParkingSpot& spot
)
    : ticketId(ticketId),
      vehicleNumber(
          vehicle.getVehicleNumber()
      ),
      spotId(
          spot.getSpotId()
      ),
      entryTime(
          std::time(nullptr)
      )
{
}

const std::string&
Ticket::getTicketId() const
{
    return ticketId;
}

const std::string&
Ticket::getVehicleNumber() const
{
    return vehicleNumber;
}

int Ticket::getSpotId() const
{
    return spotId;
}

std::time_t
Ticket::getEntryTime() const
{
    return entryTime;
}