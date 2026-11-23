#include "CLASSA1.h"
#include "classA2.h"
#include "classb.h"
#include <iostream>

using namespace std;

int main()  {

    int a = 5;
    std::cout<<"a:n arvo on: "<<a<<" ja osoite on: "<<&a<<std::endl<<std::endl;
    int *pointerA = &a;
    std::cout<<"Pointterin osoittama osoite on: "<<pointerA<<std::endl
              <<"Pointterin osoittaman muistipaikan arvo on: "<<*pointerA<<std::endl<<std::endl;

    int &refA = a;
    std::cout<<"refA osoittaa osoitteeseen: "<<&refA<<std::endl
              <<"refA:n osoittaman muistipaikan arvo on: "<<refA<<std::endl<<std::endl;

    int b = 6;
    refA = b;

    std::cout<<"refA osoittaa osoitteeseen: "<<&refA<<std::endl
              <<"refA:n osoittaman muistipaikan arvo on: "<<refA<<std::endl<<std::endl;

    pointerA = &b;
    std::cout<<"Pointterin osoittama osoite on: "<<pointerA<<std::endl
              <<"Pointterin osoittaman muistipaikan arvo on: "<<*pointerA<<std::endl<<std::endl;


    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl<<std::endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

}
