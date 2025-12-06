#include <iostream>
using namespace std;
int main() 
{
   float mb, bits;
   cout<< "Enter size in Megabytes (mb)= ";
    cin>> mb;
    bits = mb * 1024 * 1024 * 8; 
    cout<< "Size in Bits = " << bits;

}
