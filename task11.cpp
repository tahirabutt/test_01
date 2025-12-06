#include <iostream>
using namespace std;
string calculatePoolState(int V, int P1, int P2, int H)
{
  int totalWater = (P1 + P2) * H; 
  if (totalWater <= V)
{
     int percent = (totalWater * 100) / V; 
     return "Pool is " + to_string(percent) + "% full.";
}
  else 
{
     int overflow = totalWater - V; 
     return "Pool overflowed with " + to_string(overflow) + " liters.";
}
}
 int main() 
{
   int V, P1, P2, H;
   cout << "Enter pool volume: ";
   cin >> V;
   cout << "Enter Pipe1 flow rate: ";
   cin >> P1;
   cout << "Enter Pipe2 flow rate: ";
   cin >> P2;
   cout << "Enter hours passed: ";
   cin >> H;
   cout << calculatePoolState(V, P1, P2, H);
    return 0;
}
