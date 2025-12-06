#include<iostream>
using namespace std;
float inchesToFeet(float inches) 
{
  return inches / 12;
}
int main()
{
  float inch;
  cout << "Enter measurement in inches: ";
  cin >> inch;
  cout << "Feet = " << inchesToFeet(inch);
   return 0;
}
