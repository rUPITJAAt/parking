#pragma once

#include "../enums/PaymentType.h"

class PaymentService
{
public:

    bool makePayment(
        PaymentType type,
        double amount
    ) const;
};