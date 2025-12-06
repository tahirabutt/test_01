#include <iostream>
#include <string>
using namespace std;
float totalIncome(string type, int rows, int cols);

int main()
{
    string type;
    int rows, cols;
    cout << "Enter type of screening (Premiere / Normal / Discount): ";
    cin >> type;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    float income = totalIncome(type, rows, cols);
    cout << "Total income from full hall: " << income << " EUR" << endl;
    return 0;
}
float totalIncome(string type, int rows, int cols)
{
    float price = 0.0;
    if (type == "Premiere" || type == "premiere")
        price = 12.00;
    else if (type == "Normal" || type == "normal")
        price = 7.50;
    else if (type == "Discount" || type == "discount")
        price = 5.00;
    else
        cout << "Invalid screening type!" << endl;
        int totalSeats = rows * cols;
        float total = totalSeats * price;
       return total;
}
