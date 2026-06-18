#include <iostream>
using namespace std;

class myClass_1 
{
    public:
    int x = 10;
};

class myClass_2 : public myClass_1
{
    public:
    void s() 
    {
        cout << "Sum is: ";
    }
};

class myClass_3 : public myClass_2
{
    public:
    int y = 20;
};

class myClass_4 : public myClass_3
{
    public:
    void p() 
    {
        cout << x+y;
    }
};

int main() {
    myClass_4 myObj;
    myObj.s();
    myObj.p();
    return 0;
}