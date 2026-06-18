#include <iostream>
using namespace std;

template <typename T>
T add(T a, T b)
{
    return (a+b);
}

int main() {
    cout << "The sum is ";
    cout << add<double>(2.8, 3.9);
    return 0;
}