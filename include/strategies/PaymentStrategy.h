#pragma once

class PaymentStrategy
{
public:

    virtual ~PaymentStrategy() = default;

    virtual bool processPayment(
        double amount
    ) = 0;
};