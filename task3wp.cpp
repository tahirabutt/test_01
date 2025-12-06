#include <iostream>
using namespace std;
void add(int num1 , int num2);
int main()
{
 add(2,3);
}
void add(int num1, int num2)
{
int sum;
sum= num1 + num2;
cout<< "sum:" << sum << endl;
}