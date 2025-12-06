#include <iostream>
using namespace std;
int areSameNumber(int a, int b, int c);

int main()
{
    int num1, num2, num3;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Enter third number: ";
    cin >> num3;

    int result = areSameNumber(num1, num2, num3);

    if (result)
        cout << "Yes, all numbers are the same." << endl;
    else
        cout << "No, all numbers are not the same." << endl;

    return 0;
}
   int areSameNumber(int a, int b, int c)
{
    if (a == b && b == c)
        return true;
    else
        return false;
}
