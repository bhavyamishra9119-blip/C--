#include <iostream>
using namespace std;

int main() {
   try {
    int age;
    cout << "Enter your age";
    cin >> age;

    if (age >= 18)
    {
        cout << "You are eligible";
    }
    else 
    {
        throw(age);
    }
   }

   catch (int myNum)
   {
    cout << "Age is " << myNum;
   }
    return 0;
}