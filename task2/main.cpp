#include <iostream>
#include "flight.h"
using namespace std;

int main() {
    Flight flight1;
    flight1.setFlightNumber("AA1111");
    flight1.setDestination("London");
    flight1.setDistance(2100);
    Flight flight2("LO7526", "Warsaw", 680);
    Flight flight3(flight2);
    cout << "Flight 1: " << flight1.getFlightNumber() << ", "
        << flight1.getDestination() << ", " << flight1.getDistance() << " km\n";
    cout << "Flight 2: " << flight2.getFlightNumber() << ", "
        << flight2.getDestination() << ", " << flight2.getDistance() << " km\n";
    cout << "Flight 3 (copy): " << flight3.getFlightNumber() << ", "
        << flight3.getDestination() << ", " << flight3.getDistance() << " km\n";
    return 0;
}
