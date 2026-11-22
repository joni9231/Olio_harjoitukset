#include <iostream>
#include "italianchef.h"
#include "chef.h"
using namespace std;



int main()
{
    {
    Chef newChef ("Gordon Ramsay");
    newChef.makeSalad();
    newChef.makeSoup();
    }
    std::cout <<endl;

    ItalianChef anotherChef ("Anthony Bourdain");
    anotherChef.makeSalad();
    anotherChef.makeSoup();
    anotherChef.makePasta();
    std::cout << "name of the Italian chef is " << anotherChef.getName() << endl;

}
