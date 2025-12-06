#include <iostream>
using namespace std;

void displayLocations(char word[])
 {
    for(int i = 0; word[i] != '\0'; i++) 
{
        cout << "Character '" << word[i] << "' is at position " << i << endl;
    }
}

int main() 
{
    char word[100];
    cout << "Enter a word: ";
    cin >> word;
    displayLocations(word);

    return 0;
}

