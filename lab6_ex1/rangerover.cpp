#include "rangerover.h"

RangeRover::RangeRover() : Car("RangeRover", 85.0, 12.0, 90.0, 160.0, 70.0) {}

double RangeRover::GetFuelCapacity() const {
    return fuelCapacity;
}

double RangeRover::GetFuelConsumption() const {
    return fuelConsumption;
}

double RangeRover::GetSpeed(Weather w) const {
    if (w == Weather::Rain) return speedRain;
    if (w == Weather::Sunny) return speedSunny;
    return speedSnow;
}

const char* RangeRover::GetName() const {
    return name;
}