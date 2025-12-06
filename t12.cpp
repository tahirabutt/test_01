#include <iostream>
#include <string>
using namespace std;
void displayReverse(string str) 
{
    for(int i = str.length() - 1; i >= 0; i--)
 {
        cout << str[i];
  }
    cout << endl;
}

int main()
 {
    string input;
    cout << "Enter a string: ";
    cin >> input;
    displayReverse(input);

    return 0;
}
