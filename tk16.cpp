#include <iostream>
#include <string>
using namespace std;
int main()
{
    float km;
    string timeOfDay;
    float priceTaxi, priceBus, priceTrain, minPrice;
    cout << "Enter distance in kilometers: ";
    cin >> km;
    cout << "Enter time of day (day/night): ";
    cin >> timeOfDay;

    if (timeOfDay == "day" || timeOfDay == "Day")
        priceTaxi = 0.70 + (km * 0.79);
    else
        priceTaxi = 0.70 + (km * 0.90);

    if (km >= 20)
        priceBus = km * 0.09;
    else
        priceBus = 999999; 
   
    if (km >= 100)
        priceTrain = km * 0.06;
    else
        priceTrain = 999999; // Not available

    if (priceTaxi <= priceBus && priceTaxi <= priceTrain)
        minPrice = priceTaxi;
    else if (priceBus <= priceTaxi && priceBus <= priceTrain)
        minPrice = priceBus;
    else
        minPrice = priceTrain;
    cout << "Cheapest transport price: " << minPrice << " EUR" << endl;
    return 0;
}
