#include <iostream>
using namespace std;

int parity_Analysis(int num)
{
    int sum = 0, temp = num;
    while (temp > 0)
    {
        sum = sum + temp % 10;  
        temp = temp / 10;       
    }

    if ((num % 2 == 0 && sum % 2 == 0) || (num % 2 != 0 && sum % 2 != 0))
        return true;
    else
        return false;
}

int main()
{
    int n;
    cout << "Enter a 3-digit number: ";
    cin >> n;

    if (parity_Analysis(n))
        cout << "true";
    else
        cout << "false";

    return 0;
}
