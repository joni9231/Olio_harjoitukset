#include "car.h"
#include <iostream>
#include <string>
#include "engine.h"
#include "wheel.h"


Car::Car(std::string newBrand, std::string newModel)  {
    brand = newBrand;
    model = newModel;
}

void Car::setEngine(int hp, double dp)  {
    objEngine.setHorsepower(hp);
    objEngine.setDisplacement(dp);
}

void Car::setWheels(int size, std::string type)   {
    objwheel1.setSize(size);
    objwheel2.setSize(size);
    objwheel3.setSize(size);
    objwheel4.setSize(size);

    objwheel1.setType(type);
    objwheel2.setType(type);
    objwheel3.setType(type);
    objwheel4.setType(type);
}

std::string Car::getModel() {
    return model;
}

void Car::setModel(std::string newModel) {
    model = newModel;
}

std::string Car::getBrand() {
    return brand;
}

void Car::setBrand(std::string newBrand) {
    brand = newBrand;
}

void Car::printDetails()    {
    std::cout<<"Auto :"<<brand<<" "<<model<<std::endl
              <<"Moottori: "<<objEngine.getHorsepower()<<" hp "<<objEngine.getDisplacement()<< "L"<<std::endl
              <<"Rengas 1:"<<objwheel1.getSize()<<" tuumaa, "<<objwheel1.getType()<<std::endl
              <<"Rengas 2:"<<objwheel2.getSize()<<" tuumaa, "<<objwheel2.getType()<<std::endl
              <<"Rengas 3:"<<objwheel3.getSize()<<" tuumaa, "<<objwheel3.getType()<<std::endl
              <<"Rengas 4:"<<objwheel4.getSize()<<" tuumaa, "<<objwheel4.getType()<<std::endl;
}
