#pragma once

class Observer
{
public:

    virtual ~Observer() = default;

    virtual void update(
        int spotId,
        bool occupied
    ) = 0;
};