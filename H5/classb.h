#ifndef CLASSB_H
#define CLASSB_H
#include <string>

class ClassB    {
public:
    ClassB();
    void setInfo(std::string value);
    std::string getInfo();
private:
    std::string info;
};

#endif // CLASSB_H
