#include <iostream>
using namespace std;
int sum(int a, int b);

int main()
 {
    int x, y;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;
    cout << "Sum = " << sum(x, y);
    return 0;
}
     int sum(int a, int b) 
{
    return a + b;
}
