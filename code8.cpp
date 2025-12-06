#include <iostream>
using namespace std;
int main() 
{
    float current, power;
    int  voltage;
    cout<< "Enter voltage (in volts)=";
    cin>> voltage;
    cout<< "Enter current (in amperes)=";
    cin>> current;

    power = voltage * current;  
    cout<< "Power = "<< power <<" watts";
}
