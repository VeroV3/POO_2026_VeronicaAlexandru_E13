#ifndef CIRCUIT_H
#define CIRCUIT_H

#include "car.h"
#include "weather.h"

struct CarResult {
    const Car* car;
    double time;
    bool finished;
    
    CarResult(const Car* c, double t, bool f) : car(c), time(t), finished(f) {}
};

class Circuit {
private:
    double length;
    Weather weather;
    Car** cars;
    int carCount;
    int carCapacity;
    CarResult** results;
    int resultCount;
    
    void resizeCarArray();
    void computeResults();
    void sortResults();
    
public:
    Circuit();
    ~Circuit();
    
    void SetLength(double len);
    void SetWeather(Weather w);
    void AddCar(Car* car);
    void Race();
    void ShowFinalRanks() const;
    void ShowWhoDidNotFinish() const;
};

#endif