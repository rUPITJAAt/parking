#pragma once

#include "PaymentStrategy.h"

class CashPayment
    : public PaymentStrategy
{
public:

    bool processPayment(
        double amount
    ) override;
};