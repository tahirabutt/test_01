#include <iostream>
using namespace std;
float add(float a, float b)
 { 
return a + b;
 }
float subtract(float a, float b)
 {
 return a - b; 
}
float multiply(float a, float b) 
{
 return a * b;
 }
float divide(float a, float b)
 { 
return a / b; 
}
int main() 
{
    float num1, num2;
    char op;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> num2;

    if (op == '+')
        cout << "Result = " << add(num1, num2);
    else if (op == '-')
        cout << "Result = " << subtract(num1, num2);
    else if (op == '*')
        cout << "Result = " << multiply(num1, num2);
    else if (op == '/')
   {
        if (num2 == 0)
            cout << "Cannot divide by zero.";
        else
            cout << "Result = " << divide(num1, num2);
    }
    else
        cout << "Invalid operator!";

    return 0;
}
