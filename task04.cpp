#include <iostream>
#include <cmath>  
using namespace std;
int main()
 {
    float distanceToTree;    
    float angleToTop;       
    float angleInRad;        
    float treeHeight;        

    cout << "Enter distance to the tree (in feet): ";
    cin >> distanceToTree;
    cout << "Enter angle to the top of the tree (in degrees): ";
    cin >> angleToTop;
    angleInRad = angleToTop * 3.14159 / 180;

    treeHeight = distanceToTree * tan(angleInRad);

    cout << "The height of the tree is: " << treeHeight << " feet" << endl;
    return 0;
}
