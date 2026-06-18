#include <iostream>
using namespace std;

template <typename T>
class myClass 
{
    public:
    T attribute;
    myClass(T parameter)
    {
        attribute = parameter;
    }

    void myFunction_1()
    {
        cout << "Hello Bachhon\n" << attribute;
    }
};

int main() {
    
    myClass<string> myObj("Toh kya haal chaal");
    myObj.myFunction_1();

    return 0;
}