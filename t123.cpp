#include <iostream>
using namespace std;
int main()
 {
    int n, num, arr[100], count = 0;
    cout << "How many numbers? ";
    cin >> n;
    while (count < n)
 {
        cout << "Enter number: ";
        cin >> num;

        bool repeat = false;
        for (int i = 0; i < count; i++)
 {
            if (arr[i] == num) 
{
                repeat = true;
                break;
  }
        }

        if (repeat)
            cout << "Already Entered";
        else
            arr[count++] = num;
    }

    cout << "You entered: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
