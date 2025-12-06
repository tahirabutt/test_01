#include <iostream>
using namespace std;

bool isSymmetrical(int num)
{
  int first = num / 100;        
  int last = num % 10;         
  return first == last;     
}

int main() 
{
  int number;
  cout << "Enter a 3-digit number: ";
  cin >> number;

 if (isSymmetrical(number)) 
{
   cout << "True (Symmetrical)";
} 
else
{
   cout << "False (Not Symmetrical)";
}

   return 0;
}
