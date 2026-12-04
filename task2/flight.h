#pragma once
#include <string>
using namespace std;

class Flight {
    string flightNumber;
    string destination;
    int distance;
public:
    Flight();
    Flight(const string& flightNumber, const string& destination, int distance);
    explicit Flight(const Flight& other);
    string getFlightNumber() const;
    string getDestination() const;
    int getDistance() const;
    void setFlightNumber(const string& flightNumber);
    void setDestination(const string& destination);
    void setDistance(int distance);
};

