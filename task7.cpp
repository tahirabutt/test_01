#include <iostream>
using namespace std;
void evenOrOdd(int n)
{
  if (n % 2 == 0)
     cout << "even";
  else
     cout << "odd";
}

int main() 
{
    int n;
    cout << "Enter number: ";
    cin >> n;
    evenOrOdd(n);
}
