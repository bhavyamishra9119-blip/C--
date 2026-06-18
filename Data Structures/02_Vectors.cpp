#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    
    vector<string> cars = {"BMW", "Audi", "Mercedes", "Volvo"};   // Defining a vector called cars

    for (string car : cars)
    {
        cout << car << endl;   // Prints every element inside the vector cars
    }

    cout << cars[1] << endl;   // Audi
    cout << cars.at(1) << endl;   // Audi

    cout << cars.front() << endl;   // BMW
    cout << cars.back() << endl;   // Volvo

    cars[3] = "Ferarri";   // Changing the 3 element of vector cars
    cars.at(3) = "Ferarri";   // Changing the 3 element of vector cars
    

    cars.push_back("Lamborghini");   // Adding element at end to the vector cars
    cars.pop_back();   // Removing last element from the vector cars

    cout << cars.size() << endl;   // Checking the size of the vector cars
    cout << cars.empty() << endl;   // Checking whether the vector is empty or not

        for (string car : cars)
    {
        cout << car << endl;   // Printing all the elements of new vector cars
    }

    return 0;
}