#include "dog.h"
#include <iostream>

Dog::Dog() {}

void Dog::callOut() {
    std::cout << "Koira haukkuu!" << std::endl;
}
Dog::~Dog(){
    std::cout << "dog destructor" << std::endl;
}
