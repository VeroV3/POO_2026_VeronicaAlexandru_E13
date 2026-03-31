#ifndef VOLVO_H
#define VOLVO_H

#include "car.h"

class Volvo : public Car {
public:
    Volvo();
    double GetFuelCapacity() const override;
    double GetFuelConsumption() const override;
    double GetSpeed(Weather w) const override;
    const char* GetName() const override;
};

#endif