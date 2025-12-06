#include <iostream>
using namespace std;
string checkTitle(float age, char gender);
int main()
{
    float age;
    char gender;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your gender (m/f): ";
    cin >> gender;
    string title = checkTitle(age, gender);
    cout << "Your title is: " << title << endl;
    return 0;
}
string checkTitle(float age, char gender)
{
    string title;
    if (gender == 'm' || gender == 'M')  
    {
        if (age >= 16)
            title = "Mr.";
        else
            title = "Master";
    }
    else if (gender == 'f' || gender == 'F') // Female
    {
        if (age >= 16)
            title = "Ms.";
        else
            title = "Miss";
    }
    else
    {
        title = "Invalid gender input";
    }
     return title;
}
