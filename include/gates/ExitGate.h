#pragma once

#include "../services/TicketService.h"
#include "../services/PricingService.h"
#include "../services/PaymentService.h"
#include "../services/ParkingLot.h"

#include "../enums/VehicleType.h"
#include "../enums/PaymentType.h"

class ExitGate
{
private:

    TicketService& ticketService;

    PricingService& pricingService;

    PaymentService& paymentService;

    ParkingLot& parkingLot;

public:

    ExitGate(
        TicketService& ticketService,
        PricingService& pricingService,
        PaymentService& paymentService,
        ParkingLot& parkingLot
    );

    bool processExit(
        const std::string& ticketId,
        VehicleType vehicleType,
        int parkingHours,
        PaymentType paymentType
    );
};