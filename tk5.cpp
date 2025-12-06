#include <iostream>
using namespace std;
float find_Perimeter(char shape, float num)
{
    float perimeter;

    if (shape == 's')           
       perimeter = 4 * num;
    else if (shape == 'c')      
       perimeter = 6.28 * num;
    else if (shape == 't')      
       perimeter = 3 * num;
    else if (shape == 'h')      
       perimeter = 6 * num;
    else
       perimeter = 0;         
    return perimeter;
}

int main()
{
    char shape;
    float num;
    cout << "Enter shape (s=Square, c=Circle, t=Triangle, h=Hexagon): ";
    cin >> shape;
    cout << "Enter side or radius: ";
    cin >> num;
    cout << "Perimeter = " << find_Perimeter(shape, num);
    return 0;
}
