#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c;     
    float d;            
    float root1, root2; 
    
    cout << "Enter value of a: ";
    cin >> a;
    cout << "Enter value of b: ";
    cin >> b;
    cout << "Enter value of c: ";
    cin >> c;
     d = (b * b) - (4 * a * c);

    if (d > 0)
 {
     root1 = (-b + sqrt(d)) / (2 * a);
     root2 = (-b - sqrt(d)) / (2 * a);
     cout << "Two real roots:" << endl;
     cout << "Root 1 = " << root1 << endl;
     cout << "Root 2 = " << root2 << endl;
 }
    else if (d == 0) 
{
   root1 = -b / (2 * a);
   cout << "One real root:" << endl;
   cout << "Root = " << root1 << endl;
 }
    else 
{
    float realPart = -b / (2 * a);
    float imagPart = sqrt(-d) / (2 * a);
    cout << "No real roots. Complex roots are:" << endl;
    cout << "Root 1 = " << realPart << " + " << imagPart << "i" << endl;
    cout << "Root 2 = " << realPart << " - " << imagPart << "i" << endl;
}
    return 0;
}
