#include<iostream>
using namespace std;
int main() 
{
    float I;
    int Q,t;
    cout<< "Enter charge (Q) in coulombs=";
    cin>> Q;
    cout<< "Enter time (t) in seconds=";
    cin>> t;
    I = Q / t;
    cout<< "Current (I) =" << I << "amperes";
}
