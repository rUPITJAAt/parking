#pragma once

#include "PaymentStrategy.h"

class UPIPayment
    : public PaymentStrategy
{
public:

    bool processPayment(
        double amount
    ) override;
};