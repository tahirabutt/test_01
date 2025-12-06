#include <iostream>
using namespace std;
string timeTravel(int hour, int minute) 
{
  minute = minute + 15;   
  if (minute >= 60)
 {     
        minute = minute - 60;
        hour = hour + 1;    
 }

    if (hour == 24) 
{     
     hour = 0;
}

  return to_string(hour) + ":" + to_string(minute);
}

int main()
{
   int h, m;
   cout << "Enter hour: ";
   cin >> h;
   cout << "Enter minute: ";
   cin >> m;
   cout << "Future time is: " << timeTravel(h, m);
    return 0;
}
 