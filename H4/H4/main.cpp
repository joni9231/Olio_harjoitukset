#include <iostream>
#include "car.h"

using namespace std;

int main()  {
    Car newCar("Toyota", "Corolla");
    newCar.setWheels();
    newCar.setEngine();
    newCar.printDetails();
}
