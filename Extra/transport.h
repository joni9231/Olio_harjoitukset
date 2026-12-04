#ifndef TRANSPORT_H
#define TRANSPORT_H
#include <string>



class transport {
public:
    transport();
    void setDistance(int i);
    int getAirPlaneDist();
    int getTrainDist();
    double getTrainCo2();
    double getPlaneCo2();
    double getFinlandTrainCo2();
    double getFinlandPlaneCo2();
    double getComparison();
    std::string getComparisonLoser();

private:

    static const int finlandPopulation = 5652881;
    static constexpr double trainCo2PerKm = 0.02;
    static constexpr double planeCo2PerKm = 0.13;

    int distance = 0;
    int airplaneDist[10] = {1820,2600,2800,3240,4830,4690,5440,6930,3650,2860};
    int trainDist[10] = {2520,3600,3800,4600,6500,6200,7800,9500,5600,6200};

};

#endif // TRANSPORT_H
