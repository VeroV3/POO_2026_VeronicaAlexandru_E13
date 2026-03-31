#ifndef SEAT_H
#define SEAT_H

#include "car.h"

class Seat : public Car {
public:
    Seat();
    double GetFuelCapacity() const override;
    double GetFuelConsumption() const override;
    double GetSpeed(Weather w) const override;
    const char* GetName() const override;
};

#endif