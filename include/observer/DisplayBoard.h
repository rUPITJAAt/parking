#pragma once

#include "Observer.h"

class DisplayBoard
    : public Observer
{
public:

    void update(
        int spotId,
        bool occupied
    ) override;
};