#include <iostream>
using namespace std;

template <typename T1, typename T2>
class myClass 
{
    public:
    T1 myAttribute_1;
    T2 myAttribute_2;
    
    myClass(T1 myParameter_1, T2 myParameter_2)
    {
        myAttribute_1 = myParameter_1;
        myAttribute_2 = myParameter_2;
    }

    void myFunction()
    {
        cout << "Hello " << myAttribute_1 << endl;
        cout << "Kya " << myAttribute_2;
    }
};

int main() {
    myClass<string, string> myObject("Bachhon", "Haal Chaal");
    
    myObject.myFunction();

    return 0;
}