#include <iostream>
using namespace std;

class myClass_1
{
    public:
    void myMethod_1()
    {
        cout << "Hello";
    }
};

class myClass_2
{
    public:
    void myMethod_2()
    {
        cout << " World";
    }
};

class myClass_3 : public myClass_1 , public myClass_2
{
    public:
    void myMethod_3() 
    {
        cout << "!";
    }
};

int main() {
    myClass_3 myObj;

    myObj.myMethod_1();
    myObj.myMethod_2();
    myObj.myMethod_3();
    return 0;
}