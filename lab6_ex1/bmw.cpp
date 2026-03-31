#include "bmw.h"

BMW::BMW() : Car("BMW", 65.0, 8.0, 120.0, 150.0, 90.0) {}

double BMW::GetFuelCapacity() const {
    return fuelCapacity;
}

double BMW::GetFuelConsumption() const {
    return fuelConsumption;
}

double BMW::GetSpeed(Weather w) const {
    if (w == Weather::Rain) return speedRain;
    if (w == Weather::Sunny) return speedSunny;
    return speedSnow;
}

const char* BMW::GetName() const {
    return name;
}