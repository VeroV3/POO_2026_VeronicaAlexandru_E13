#ifndef FIAT_H
#define FIAT_H

#include "car.h"

class Fiat : public Car {
public:
    Fiat();
    double GetFuelCapacity() const override;
    double GetFuelConsumption() const override;
    double GetSpeed(Weather w) const override;
    const char* GetName() const override;
};

#endif