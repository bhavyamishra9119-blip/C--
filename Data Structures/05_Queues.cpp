#include <iostream>
#include <string>
#include <queue>
using namespace std;

int main() {
    queue<string> cars ;   // Declaring a queue called cars

    cars.push("BMW");
    cars.push("Audi");
    cars.push("Mercedes");
    cars.push("Volvo");

    cout << cars.front();   // BMW
    cout << cars.back();   // Volvo

    cars.front() = "Buggati";   // Changing the first element of the queue cars
    cars.back() = "Buggati";   // Changing the last element of the queue cars

    cars.pop();   // Removes the last element from the queue cars

    cout << cars.size() << endl;   // Checking the size of the queue cars
    cout << cars.empty() << endl;   // Checking whether the queue is empty or not
    
    return 0;
}