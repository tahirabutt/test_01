#include <iostream>
using namespace std;

int greater_Number(int num1, int num2)
{
    return num1 > num2;   
}

int main()
{
    int a, b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    if (greater_Number(a, b))
        cout << "true";
    else
        cout << "false";

    return 0;
}
