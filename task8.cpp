#include <iostream>
using namespace std;
void calculatePayableAmount(string day, float amount)
{
  if (day == "Sunday" || day == "sunday")
     cout << "Payable Amount:" << amount - (amount * 0.10);
  else
     cout << "Payable Amount:" << amount;
}

int main()
 {
    string day;
    float amount;
    cout << "Enter day: ";
    cin >> day;
    cout << "Enter amount: ";
    cin >> amount;

    calculatePayableAmount(day, amount);   
    return 0;
}
