#include<iostream>
using namespace std;
int main()
{
int hour, min, time, future_time,new_h,new_m;
cout<<"enter the time in hour:";
cin >> hour;
cout<<"enter the time in min:";
cin>> min;
int time_in_min= hour*60+min;
future time = time_in_min + 25;
new-_h= (future time/60) % 24;
new_m= future time % 60;
cout<<"new time  is :" <<new_h << new_m;
}