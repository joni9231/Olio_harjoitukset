#ifndef CAR_H
#define CAR_H
#include "engine.h"
#include "wheel.h"

class Car   {
private:
    Engine objEngine;
    Wheel objwheel1;
    Wheel objwheel2;
    Wheel objwheel3;
    Wheel objwheel4;
    std::string model;
    std::string brand;
public:
    Car();
    Car(std::string brand, std::string model);
    void setEngine(int hp, double dp);
    void setWheels(int size, std::string type);
    std::string getModel();
    void setModel(std::string);
    std::string getBrand();
    void setBrand(std::string);
    void printDetails();
};

#endif // CAR_H
