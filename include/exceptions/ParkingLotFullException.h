#pragma once

#include <exception>

class ParkingLotFullException
    : public std::exception
{
public:

    const char* what() const noexcept override
    {
        return "Parking Lot is Full";
    }
};