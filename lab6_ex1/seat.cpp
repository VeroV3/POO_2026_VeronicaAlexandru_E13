#include "seat.h"

Seat::Seat() : Car("Seat", 55.0, 6.8, 100.0, 130.0, 75.0) {}

double Seat::GetFuelCapacity() const {
    return fuelCapacity;
}

double Seat::GetFuelConsumption() const {
    return fuelConsumption;
}

double Seat::GetSpeed(Weather w) const {
    if (w == Weather::Rain) return speedRain;
    if (w == Weather::Sunny) return speedSunny;
    return speedSnow;
}

const char* Seat::GetName() const {
    return name;
}