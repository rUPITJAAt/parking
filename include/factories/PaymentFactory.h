#pragma once

#include <memory>

#include "../enums/PaymentType.h"
#include "../strategies/PaymentStrategy.h"

class PaymentFactory
{
public:

    static std::unique_ptr<
        PaymentStrategy
    > createPaymentMethod(
        PaymentType type
    );
};