#include <iostream>
#include <memory>

#include "include/models/Vehicle.h"
#include "include/models/CarSpot.h"
#include "include/models/BikeSpot.h"
#include "include/models/TruckSpot.h"

#include "include/models/ParkingFloor.h"

#include "include/services/ParkingLot.h"
#include "include/services/TicketService.h"
#include "include/services/PricingService.h"
#include "include/services/PaymentService.h"

#include "include/gates/EntryGate.h"
#include "include/gates/ExitGate.h"

#include "include/enums/PaymentType.h"
#include "include/enums/VehicleType.h"

int main()
{
    ParkingLot parkingLot;

    auto floor1 =
        std::make_shared<
            ParkingFloor>(1);

    floor1->addParkingSpot(
        std::make_shared<
            CarSpot>(1));

    floor1->addParkingSpot(
        std::make_shared<
            BikeSpot>(2));

    floor1->addParkingSpot(
        std::make_shared<
            TruckSpot>(3));

    parkingLot.addFloor(
        floor1);

    TicketService ticketService;

    PricingService pricingService;

    PaymentService paymentService;

    EntryGate entryGate(
        parkingLot,
        ticketService);

    ExitGate exitGate(
        ticketService,
        pricingService,
        paymentService,
        parkingLot);

    Vehicle car(
        "HR26AB1234",
        VehicleType::CAR);

    auto ticket =
        entryGate
        .processVehicleEntry(
            car);

    std::cout
        << "Ticket Generated : "
        << ticket->getTicketId()
        << std::endl;

    bool result =
        exitGate.processExit(
            ticket->getTicketId(),
            VehicleType::CAR,
            5,
            PaymentType::UPI);

    if(result)
    {
        std::cout
            << "Vehicle Exited"
            << std::endl;
    }

    return 0;
}