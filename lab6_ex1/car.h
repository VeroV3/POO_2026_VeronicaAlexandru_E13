#ifndef CAR_H
#define CAR_H

#include "weather.h"

class Car {
protected:
    const char* name;
    double fuelCapacity;
    double fuelConsumption;
    double speedRain;
    double speedSunny;
    double speedSnow;

public:
    Car(const char* name, double capacity, double consumption, 
        double speedR, double speedS, double speedSn);
    virtual ~Car() = default;
    
    virtual double GetFuelCapacity() const = 0;
    virtual double GetFuelConsumption() const = 0;
    virtual double GetSpeed(Weather w) const = 0;
    virtual const char* GetName() const = 0;
    
    double GetRequiredFuel(double distance) const;
    double CalculateTime(double distance, Weather weather) const;
    bool CanFinish(double distance) const;
};

#endif