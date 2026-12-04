#include "trip.h"
#include <iostream>
using namespace std;


trip::trip() {}

std::string trip::getCity(int i)    {
    return cities[i];
}
int trip::getCityCount() {
    return cityCount;
}

void trip::setDestination(int i) {
    destination = cities[i];
    tripTransport.setDistance(i);

}
std::string trip::getDestination() {
    return destination;
}

transport& trip::getTransport() {
    return tripTransport;
}
