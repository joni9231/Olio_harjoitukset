#include "wheel.h"
#include <iostream>
#include <string>

Wheel::Wheel(){}

Wheel::Wheel(int newSize, std::string newType)    {
    size = newSize;
    type = newType;
}

int Wheel::getSize()    {
    return size;
}

void Wheel::setSize(int newSize)   {
    size = newSize;
}

std::string Wheel::getType()    {
    return type;
}

void Wheel::setType(std::string newType)   {
    type = newType;
}
