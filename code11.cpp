#include <iostream>
using namespace std;
int main() 
{
    long population, n, future;
    cout<< "Enter current population=";
    cin>> population;
    cout<< "Enter people born every month=";
    cin>> n;
    future = population + (n * 12 * 30); 
    cout<< "Population after 3 decades=" << future;
    
}
