#ifndef DOG_H
#define DOG_H
#include "animal.h"
#include <string>

class Dog : public Animal   {
public:
    Dog();
    ~Dog() override;
    virtual void callOut() override;
};

#endif // DOG_H
