#include <iostream>
#include <string>
#include <list>
using namespace std;

int main() {
    list<string> cars = {"BMW", "Audi", "Mercedes", "Volvo"};   // Defining a list called cars

    for (string car : cars)
    {
        cout << car << endl;   // Prints every element inside the list cars
    }

    cout << cars.front() << endl;   // BMW
    cout << cars.back() << endl;   // Volvo

    cars.front() = "Ferrari";   // Changing the first element of the list cars
    cars.back() = "Lamborghini";   // Changing the last element of the list cars

    cars.push_back("Lamborghini");   // Adding element at end to the list cars
    cars.push_front("Mazda");   // Adding first element from the list cars

    cars.pop_front();   // Removing first element from the list cars
    cars.pop_back();   // Removing last element from the list cars

    cout << cars.size() << endl;   // Checking the size of the list cars
    cout << cars.empty() << endl;   // Checking whether the list is empty or not

    return 0;
}