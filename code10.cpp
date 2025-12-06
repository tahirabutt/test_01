#include <iostream>
using namespace std;
int main() 
{
    int wins, draws, losses, points;
    cout << "Enter Wins=";
    cin >> wins;
    cout << "Enter Draws=";
    cin >> draws;
    cout << "Enter Losses=";
    cin >> losses;

    points = (wins * 3) + (draws * 1) + (losses * 0);
    cout << "Total Points=" << points;
}

