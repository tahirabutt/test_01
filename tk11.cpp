#include <iostream>
#include <string>
using namespace std;
float calculatePayableAmount(string day, string month, float totalAmount)
{
    float discount = 0.0;
    if ((day == "Sunday" || day == "sunday") &&
      (month == "October" || month == "october" ||
      month == "March" || month == "march" ||
      month == "August" || month == "august"))
    {
        discount = 0.10; 
    }
    else if ((day == "Monday" || day == "monday") &&
           (month == "November" || month == "november" ||
            month == "December" || month == "december"))
    {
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
    cout << "\nPayable amount after discount: " << result << endl;

    return 0;
}
 