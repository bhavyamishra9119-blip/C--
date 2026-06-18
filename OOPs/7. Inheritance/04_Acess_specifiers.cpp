#include <iostream>
using namespace std;

class myClass_1
{
    protected:
    int x;    
};

class myClass_2 : public myClass_1
{
    public:
    int y = 20;
    void myMethod_2(int b)
    {
        x = b;
    }

    int myMethod_3()
    {
        return (x+y);
    }

    int getx()
    {
        return x;
    }
};

int main() {
    myClass_2 myObj;
    myObj.myMethod_2(10);

    cout << "x is " << myObj.getx() << endl;
    cout << "y is " << myObj.y << endl;
    cout << "Sum is " << myObj.myMethod_3();
    return 0;
}