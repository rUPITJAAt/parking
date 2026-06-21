#include "../../include/services/PaymentService.h"

#include "../../include/factories/PaymentFactory.h"

bool
PaymentService::
makePayment(
    PaymentType type,
    double amount
) const
{
    auto paymentMethod =
        PaymentFactory::
        createPaymentMethod(
            type
        );

    if(!paymentMethod)
    {
        return false;
    }

    return paymentMethod->
        processPayment(
            amount
        );
}