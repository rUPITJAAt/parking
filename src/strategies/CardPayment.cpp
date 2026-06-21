#include "../../include/strategies/CardPayment.h"

#include <iostream>
#include "../../include/utils/Logger.h"
bool CardPayment::
processPayment(
    double amount
)
{
    Logger::info(
        "Card Payment Successful : "
        + std::to_string(amount)
    );

    return true;
}