#include <iostream>
#include "trip.h"
#include "transport.h"
#include <iomanip>
using namespace std;


void printReport(trip& trip)  {

    transport& tr = trip.getTransport();
    cout << fixed << setprecision(0);

    cout << "\nValittu kohde: " <<trip.getDestination() << endl
         <<"Matka lentokoneella on: " <<tr.getAirPlaneDist()<<" km" <<"\n"
         <<"Matka junalla on: "<< tr.getTrainDist()<<" km" <<"\n\n"
         << "Paastot lentokoneella: "<< tr.getPlaneCo2()<<" kg CO2e"<<"\n"
         << "Paastot junalla: "<< tr.getTrainCo2()<<" kg CO2e" <<"\n"
         << "Paastot ovat "<<tr.getComparisonLoser()<<tr.getComparison()<<" % enemman"<<"\n\n"
         << "Jos koko suomen vaesto tekisi saman matkan: "<< "\n"
         << "Paastot lentokoneella: "<< tr.getFinlandPlaneCo2()<<" tonnia CO2e"<<"\n"
         << "Paastot junalla: "<< tr.getFinlandTrainCo2()<<" tonnia CO2e"<<"\n\n";
}




int main()  {

    int input;
    trip newTrip;

    cout << "Valitse matkakohde" << endl;

    for (int i = 0; i < newTrip.getCityCount(); i++)  {
        cout<< i+1 << ". " << newTrip.getCity(i)<<"\n";
    }

    cin >> input;

    if (input >= 1 && input <= newTrip.getCityCount())  {
        input = input -1;
        newTrip.setDestination(input);
    }
    else    {
        cout<<"invalid input"<<"\n";
        return 0;
    }
    printReport(newTrip);

    return 0;

}
