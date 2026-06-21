#include "../../include/strategies/UPIPayment.h"

#include <iostream>
#include "../../include/utils/Logger.h"
bool UPIPayment::
processPayment(
    double amount
)
{
    Logger::info(
        "UPI Payment Successful : "
        + std::to_string(amount)
    );

    return true;
}