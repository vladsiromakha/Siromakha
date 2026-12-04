#include "flight.h"
Flight::Flight() : flightNumber("AA0000"), destination("Unknown"), distance(0) {}
Flight::Flight(const string& flightNumber, const string& destination, int distance)
    : flightNumber(flightNumber), destination(destination), distance(distance) {
}
Flight::Flight(const Flight& other)
    : flightNumber(other.flightNumber), destination(other.destination), distance(other.distance) {
}
string Flight::getFlightNumber() const {
    return flightNumber;
}
string Flight::getDestination() const {
    return destination;
}
int Flight::getDistance() const {
    return distance;
}
void Flight::setFlightNumber(const string& flightNumber) {
    this->flightNumber = flightNumber;
}
void Flight::setDestination(const string& destination) {
    this->destination = destination;
}
void Flight::setDistance(int distance) {
    if (distance >= 0) {
        this->distance = distance;
    }
}
