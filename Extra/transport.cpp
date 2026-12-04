#include "transport.h"

transport::transport() {}

void transport::setDistance(int i)    {
    distance = i;

}

int transport::getAirPlaneDist()   {
    return airplaneDist[distance];
}
int transport::getTrainDist()   {
    return trainDist[distance];
}

double transport::getTrainCo2() {
    return getTrainDist() * trainCo2PerKm;
}
double transport::getPlaneCo2() {
    return getAirPlaneDist() * planeCo2PerKm;
}

double transport::getFinlandTrainCo2() {
    return (getTrainCo2() * finlandPopulation) / 1000;
}
double transport::getFinlandPlaneCo2() {
    return (getPlaneCo2() * finlandPopulation) / 1000;
}
double transport::getComparison() {
    double plane = getPlaneCo2();
    double train = getTrainCo2();
    if (plane > train)    {
        return ((plane - train) / train) * 100;
    }
    else {
        return ((train - plane) / plane) * 100;
    }

}
std::string transport::getComparisonLoser() {
    if (getPlaneCo2() > getTrainCo2() ) {
        return "lentokoneella ";
    }
    else    {
        return "junalla ";
    }
}
