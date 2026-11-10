#ifndef ENGINE_H
#define ENGINE_H

class Engine    {
private:
    int horsepower;
    double displacement;
public:
    Engine();
    Engine(int hp, double dp);
    int getHorsepower();
    void setHorsepower(int hp);
    double getDisplacement();
    void setDisplacement(double dp);
};

#endif // ENGINE_H
