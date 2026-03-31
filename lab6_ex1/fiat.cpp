    #include "fiat.h"

Fiat::Fiat() : Car("Fiat", 45.0, 5.5, 95.0, 125.0, 70.0) {}

double Fiat::GetFuelCapacity() const {
    return fuelCapacity;
}

double Fiat::GetFuelConsumption() const {
    return fuelConsumption;
}

double Fiat::GetSpeed(Weather w) const {
    if (w == Weather::Rain) return speedRain;
    if (w == Weather::Sunny) return speedSunny;
    return speedSnow;
}

const char* Fiat::GetName() const {
    return name;
}