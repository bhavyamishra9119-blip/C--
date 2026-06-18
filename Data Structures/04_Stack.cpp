#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    stack<string> cars ;   // Declaring a stack called cars

    cars.push("BMW");
    cars.push("Audi");
    cars.push("Mercedes");
    cars.push("Volvo");

    cout << cars.top();   // Prints the top element of the stack cars
    cars.pop();   // Removes the last element from the stack cars

    cars.top() = "Buggati";   // Changing the top element of the stack cars

    cout << cars.size() << endl;   // Checking the size of the stack cars
    cout << cars.empty() << endl;   // Checking whether the stack is empty or not
    
    return 0;
}