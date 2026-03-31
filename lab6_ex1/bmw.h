#ifndef BMW_H
#define BMW_H

#include "car.h"

class BMW : public Car {
public:
    BMW();
    double GetFuelCapacity() const override;
    double GetFuelConsumption() const override;
    double GetSpeed(Weather w) const override;
    const char* GetName() const override;
};

#endif