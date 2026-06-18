#include <iostream>
using namespace std;

class myClass_1
{
    public:
    void myMethod()
    {
        cout << "Hi";
    }
};

class myClass_2 : public myClass_1
{
    public:
    void myMethod()
    {
        cout << "World";
    }
};

class myClass_3 : public myClass_1
{
    public:
    void myMethod()
    {
        cout << "!";
    }

};

int main() {
    myClass_1 myObj_1;
    myClass_2 myObj_2;
    myClass_3 myObj_3;

    myObj_1.myMethod();
    cout << endl;

    myObj_2.myMethod();
    // cout << endl;

    myObj_3.myMethod();
    cout << endl;

    return 0;
}