#include <iostream>
using namespace std;

class myClass_1 
{
    public:
    int x = 10;
    void s() 
    {
        cout << "Sum is: ";
    }
};

class myClass_2 : public myClass_1
{
    public:
    int y = 20;
    void p() 
    {
        cout << x+y;
    }
};

int main() {
    myClass_2 myObj;
    myObj.s();
    myObj.p();
    return 0;
}