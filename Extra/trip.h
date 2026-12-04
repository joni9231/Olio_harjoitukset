#ifndef TRIP_H
#define TRIP_H
#include <string>
#include "transport.h"


class trip  {
public:
    trip();
    void setDestination(int i);
    std::string getDestination();
    transport& getTransport();
    int getCityCount();
    std::string getCity(int i);

private:
    static const int cityCount = 10;
    std::string cities[cityCount] = {"Tukholma", "Oslo", "Koopenhamina", "Berliini", "Pariisi", "Lontoo", "Rooma", "Madrid", "Praha", "Varsova"};
    std::string destination;
    transport tripTransport;

};

#endif // TRIP_H
