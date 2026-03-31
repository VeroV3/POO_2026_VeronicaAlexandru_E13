#include "circuit.h"
#include "volvo.h"
#include "bmw.h"
#include "seat.h"
#include "fiat.h"
#include "rangerover.h"

int main() {
    Circuit c;
    c.SetLength(100);
    c.SetWeather(Weather::Sunny);
    c.AddCar(new Volvo());
    c.AddCar(new BMW());
    c.AddCar(new Seat());
    c.AddCar(new Fiat());
    c.AddCar(new RangeRover());
    c.Race();
    c.ShowFinalRanks();
    c.ShowWhoDidNotFinish();
    return 0;
}