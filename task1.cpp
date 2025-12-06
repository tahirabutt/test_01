#include <iostream>
using namespace std;
float calculateFuel(float distance) 
{
    return distance * 10;
}
 int main()
{
  float d;
  cout << "Enter distance: ";
  cin >> d;
  cout << "Fuel needed = " << calculateFuel(d);
  return 0;
}
