#include <iostream>
using namespace std;

int find_Greatest(int num1, int num2, int num3)
{
    int greatest;
  if (num1 > num2 && num1 > num3)
       greatest = num1;
    else if (num2 > num1 && num2 > num3)
       greatest = num2;
    else
        greatest = num3;
    return greatest;
}

int main()
{
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "The greatest number is: " << find_Greatest(a, b, c);

    return 0;
}
