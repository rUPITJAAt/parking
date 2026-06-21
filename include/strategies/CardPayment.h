#pragma once

#include "PaymentStrategy.h"

class CardPayment
    : public PaymentStrategy
{
public:

    bool processPayment(
        double amount
    ) override;
};