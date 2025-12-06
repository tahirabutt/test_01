#include<iostream>
using namespace std;
float area(float r)
{
return 3.14*r*r;
}
int main()
{
float radius;
cout<<"enter the radius of a circle";
cin>> radius;
cout<<"area of the circle is:"<<area(radius);
return  0;
}