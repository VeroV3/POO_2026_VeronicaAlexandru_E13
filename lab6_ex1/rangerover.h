#ifndef RANGEROVER_H
#define RANGEROVER_H

#include "car.h"

class RangeRover : public Car {
public:
    RangeRover();
    double GetFuelCapacity() const override;
    double GetFuelConsumption() const override;
    double GetSpeed(Weather w) const override;
    const char* GetName() const override;
};

#endif