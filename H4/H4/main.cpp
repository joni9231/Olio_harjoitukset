#include <iostream>
#include "car.h"

using namespace std;

int main()
{
    Car newCar("toyota", "corolla");
    newCar.setWheels(17, "kesarengas");
    newCar.setEngine(150, 2.0);
    newCar.printDetails();
    return 0;
}
