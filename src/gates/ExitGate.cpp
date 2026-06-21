#include "../../include/gates/ExitGate.h"

ExitGate::ExitGate(
    TicketService& ticketService,
    PricingService& pricingService,
    PaymentService& paymentService,
    ParkingLot& parkingLot
)
    : ticketService(ticketService),
      pricingService(pricingService),
      paymentService(paymentService),
      parkingLot(parkingLot)
{
}

bool ExitGate::
processExit(
    const std::string& ticketId,
    VehicleType vehicleType,
    int parkingHours,
    PaymentType paymentType
)
{
    auto ticket =
        ticketService
            .getTicket(ticketId);

    if(ticket == nullptr)
    {
        return false;
    }

    double amount =
        pricingService
            .calculateFee(
                vehicleType,
                parkingHours
            );

    bool success =
        paymentService
            .makePayment(
                paymentType,
                amount
            );

    if(!success)
    {
        return false;
    }

    for(auto& floor :
        parkingLot.getFloors())
    {
        for(auto& spot :
            floor->getParkingSpots())
        {
            if(
                spot->getSpotId()
                ==
                ticket->getSpotId()
            )
            {
                parkingLot
                    .removeVehicle(
                        spot.get()
                    );

                break;
            }
        }
    }

    ticketService.removeTicket(
        ticketId
    );

    return true;
}