#include <iostream>
using namespace std;
int howManyStickers(int n)
{
    return 6 * n * n;
}
int main() 
{
  int n;
  cout << "Enter side length: ";
  cin >> n;
  cout << howManyStickers(n);
}
