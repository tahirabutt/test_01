#include<iostream>
using namespace std;
int main() 
{
    int hours, seconds;
    cout<< "Enter time in hours=";
    cin>> hours;
    seconds = hours * 60 * 60;  
    cout<< "Time in seconds=" << seconds <<endl;
}
