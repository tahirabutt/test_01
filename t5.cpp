#include <iostream>
using namespace std;

int main()
 {
    int n;
    cout << "How many numbers do you want to enter: ";
    cin >> n;
    int arr[n];      
    cout << "Enter " << n << " numbers:";
    for(int i = 0; i < n; i++)
 {
        cin >> arr[i];
  }
     cout << "You entered:";
    for(int i = 0; i < n; i++)
 {
        cout << arr[i] << " ";
    }

    return 0;
}
