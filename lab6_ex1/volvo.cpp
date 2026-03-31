#include "volvo.h"

Volvo::Volvo() : Car("Volvo", 60.0, 7.5, 110.0, 140.0, 80.0) {}

double Volvo::GetFuelCapacity() const {
    return fuelCapacity;
}

double Volvo::GetFuelConsumption() const {
    return fuelConsumption;
}

double Volvo::GetSpeed(Weather w) const {
    if (w == Weather::Rain) return speedRain;
    if (w == Weather::Sunny) return speedSunny;
    return speedSnow;
}

const char* Volvo::GetName() const {
    return name;
}