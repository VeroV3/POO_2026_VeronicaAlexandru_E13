#include "car.h"

Car::Car(const char* name, double capacity, double consumption, 
         double speedR, double speedS, double speedSn)
    : name(name), fuelCapacity(capacity), fuelConsumption(consumption),
      speedRain(speedR), speedSunny(speedS), speedSnow(speedSn) {}

double Car::GetRequiredFuel(double distance) const {
    return (distance / 100.0) * GetFuelConsumption();
}

double Car::CalculateTime(double distance, Weather weather) const {
    double speed = GetSpeed(weather);
    if (speed <= 0) return 1e9;
    return distance / speed;
}

bool Car::CanFinish(double distance) const {
    return GetRequiredFuel(distance) <= GetFuelCapacity();
}