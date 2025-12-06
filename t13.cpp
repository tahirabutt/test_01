#include <iostream>
#include <string>
using namespace std;
void shiftLetters(string str)
 {
    for (int i = 0; i < str.length(); i++) 
{
        if (str[i] >= 'a' && str[i] <= 'z')
 {
       if (str[i] == 'z')
            str[i] = 'a';
       else
            str[i]++;
  }
        else if (str[i] >= 'A' && str[i] <= 'Z')
 {
      if (str[i] == 'Z')
            str[i] = 'A';
        else
            str[i]++;
  }
  }

    cout << "Shifted string: " << str << endl;
}

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;
    shiftLetters(input);
    return 0;
