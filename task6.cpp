#include <iostream>
using namespace std;
void checkResult(int score)
{
  if (score > 50)
      cout << "Pass";
  else
      cout << "Fail";
}

int main()
{
  int marks;
  cout << "Enter your test score: ";
  cin >> marks;
  checkResult(marks); 
    return 0;
}
