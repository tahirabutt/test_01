#include <iostream>
#include <string>
using namespace std;
float calculatePayableAmount(string day, string month, float totalAmount)
{
    float discount = 0.0;
    if (day == "Sunday" || day == "sunday")
    {
        if (month == "October" || month == "october")
            discount = 0.10;
        else
            discount = 0.05; 
    }
    float payable = totalAmount - (totalAmount * discount);
    return payable;
}

int main()
{
    string day, month;
    float totalAmount;

    cout << "Enter day: ";
    cin >> day;
    cout << "Enter month: ";
    cin >> month;
    cout << "Enter total purchase amount: ";
    cin >> totalAmount;
    float result = calculatePayableAmount(day, month, totalAmount);
    cout << "Payable amount after discount: " << result;

    return 0;
}
