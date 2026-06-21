#include "../../include/strategies/CashPayment.h"

#include <iostream>
#include "../../include/utils/Logger.h"
bool CashPayment::
processPayment(
    double amount
)
{
    Logger::info(
        "Cash Payment Successful : "
        + std::to_string(amount)
    );

    return true;
}