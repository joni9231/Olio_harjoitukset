#include "engine.h"
#include <iostream>

Engine::Engine() {}

Engine::Engine(int hp, double dp)   {
    horsepower = hp;
    displacement = dp;
}

int Engine::getHorsepower() {
    return horsepower;
}

void Engine::setHorsepower(int hp)  {
    horsepower = hp;
}

double Engine::getDisplacement()    {
    return displacement;
}

void Engine::setDisplacement(double dp) {
    displacement = dp;
}
