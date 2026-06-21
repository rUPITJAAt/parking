#include "../../include/factories/PaymentFactory.h"

#include "../../include/strategies/CashPayment.h"
#include "../../include/strategies/CardPayment.h"
#include "../../include/strategies/UPIPayment.h"

std::unique_ptr<
PaymentStrategy>
PaymentFactory::
createPaymentMethod(
    PaymentType type
)
{
    switch(type)
    {
        case PaymentType::CASH:

            return
            std::make_unique<
                CashPayment>();

        case PaymentType::CARD:

            return
            std::make_unique<
                CardPayment>();

        case PaymentType::UPI:

            return
            std::make_unique<
                UPIPayment>();

        default:

            return nullptr;
    }
}