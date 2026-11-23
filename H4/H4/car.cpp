#include "car.h"
#include <iostream>
#include <string>
#include "engine.h"
#include "wheel.h"


Car::Car(std::string newBrand, std::string newModel)  {
    brand = newBrand;
    model = newModel;
}

Car::Car() {}

void Car::setEngine()  {
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}

void Car::setWheels()   {
    objWheel1.setSize(17);
    objWheel2.setSize(17);
    objWheel3.setSize(17);
    objWheel4.setSize(17);

    objWheel1.setType("kesarengas");
    objWheel2.setType("kesarengas");
    objWheel3.setType("kesarengas");
    objWheel4.setType("kesarengas");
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
    std::cout<<"Auto :"<<" " <<model<<" "<<brand<<std::endl
              <<"Moottori: "<<objEngine.getHorsepower()<<" hp, "<<objEngine.getDisplacement()<< "L"<<std::endl
              <<"Rengas 1:"<<objWheel1.getSize()<<" tuumaa, "<<objWheel1.getType()<<std::endl
              <<"Rengas 2:"<<objWheel2.getSize()<<" tuumaa, "<<objWheel2.getType()<<std::endl
              <<"Rengas 3:"<<objWheel3.getSize()<<" tuumaa, "<<objWheel3.getType()<<std::endl
              <<"Rengas 4:"<<objWheel4.getSize()<<" tuumaa, "<<objWheel4.getType()<<std::endl;
}
