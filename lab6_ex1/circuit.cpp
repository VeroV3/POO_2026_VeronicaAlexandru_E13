#include "circuit.h"
#include <cstdio>

Circuit::Circuit() : length(0), weather(Weather::Sunny), carCount(0), carCapacity(10), resultCount(0) {
    cars = new Car*[carCapacity];
    for (int i = 0; i < carCapacity; i++) {
        cars[i] = nullptr;
    }
    results = nullptr;
}

Circuit::~Circuit() {
    for (int i = 0; i < carCount; i++) {
        delete cars[i];
    }
    delete[] cars;
    
    if (results) {
        for (int i = 0; i < resultCount; i++) {
            delete results[i];
        }
        delete[] results;
    }
}

void Circuit::SetLength(double len) {
    length = len;
}

void Circuit::SetWeather(Weather w) {
    weather = w;
}

void Circuit::AddCar(Car* car) {
    if (carCount >= carCapacity) {
        resizeCarArray();
    }
    cars[carCount] = car;
    carCount++;
}

void Circuit::resizeCarArray() {
    int newCapacity = carCapacity * 2;
    Car** newCars = new Car*[newCapacity];
    
    for (int i = 0; i < carCount; i++) {
        newCars[i] = cars[i];
    }
    
    for (int i = carCount; i < newCapacity; i++) {
        newCars[i] = nullptr;
    }
    
    delete[] cars;
    cars = newCars;
    carCapacity = newCapacity;
}

void Circuit::computeResults() {
    if (results) {
        for (int i = 0; i < resultCount; i++) {
            delete results[i];
        }
        delete[] results;
    }
    
    resultCount = carCount;
    results = new CarResult*[resultCount];
    
    for (int i = 0; i < carCount; i++) {
        Car* car = cars[i];
        bool canFinish = car->CanFinish(length);
        double time = 0.0;
        if (canFinish) {
            time = car->CalculateTime(length, weather);
        }
        results[i] = new CarResult(car, time, canFinish);
    }
}

void Circuit::sortResults() {
    for (int i = 0; i < resultCount - 1; i++) {
        for (int j = 0; j < resultCount - i - 1; j++) {
            if (results[j]->finished && results[j + 1]->finished) {
                if (results[j]->time > results[j + 1]->time) {
                    CarResult* temp = results[j];
                    results[j] = results[j + 1];
                    results[j + 1] = temp;
                }
            }
            else if (!results[j]->finished && results[j + 1]->finished) {
                CarResult* temp = results[j];
                results[j] = results[j + 1];
                results[j + 1] = temp;
            }
        }
    }
}

void Circuit::Race() {
    computeResults();
    sortResults();
}

void Circuit::ShowFinalRanks() const {
    printf("\n=== CLASAMENT FINAL ===\n");
    int rank = 1;
    for (int i = 0; i < resultCount; i++) {
        if (results[i]->finished) {
            printf("%d. %s - %.2f ore\n", rank++, results[i]->car->GetName(), results[i]->time);
        }
    }
}

void Circuit::ShowWhoDidNotFinish() const {
    printf("\n=== MAȘINI CARE NU AU TERMINAT ===\n");
    bool any = false;
    for (int i = 0; i < resultCount; i++) {
        if (!results[i]->finished) {
            printf("- %s\n", results[i]->car->GetName());
            any = true;
        }
    }
    if (!any) {
        printf("Toate mașinile au terminat cursa!\n");
    }
}