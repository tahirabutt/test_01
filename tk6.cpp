#include <iostream>
#include <string>
using namespace std;

int main()
{
    int price;
    string brand;
    cout << "Enter the price of the dress: ";
    cin >> price;
    cout << "Enter the brand name: ";
    cin >> brand;

    if (price < 1500 && brand == "MTJ")
    {
      cout << "You can buy this dress!" << endl;
    }
    else
    {
      cout << "You cannot buy this dress." << endl;
    }

    return 0;
}
