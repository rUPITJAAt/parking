#include "../../include/services/TicketService.h"

TicketService::TicketService()
    : ticketCounter(1)
{
}

std::shared_ptr<Ticket>
TicketService::generateTicket(
    const Vehicle& vehicle,
    const ParkingSpot& spot
)
{
    std::string ticketId =
        "TICKET_" +
        std::to_string(
            ticketCounter++
        );

    auto ticket =
        std::make_shared<Ticket>(
            ticketId,
            vehicle,
            spot
        );

    tickets[ticketId] =
        ticket;

    return ticket;
}

std::shared_ptr<Ticket>
TicketService::getTicket(
    const std::string& ticketId
) const
{
    auto it =
        tickets.find(
            ticketId
        );

    if(it != tickets.end())
    {
        return it->second;
    }

    return nullptr;
}

void TicketService::removeTicket(
    const std::string& ticketId
)
{
    tickets.erase(
        ticketId
    );
}