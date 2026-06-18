#include <iostream>
using namespace std;

class myClass 
{
    public:
    void myMethod1()
    {
        cout <<"Hello World!";
    }
    void myMethod2();
    void myMethod3(char S) 
    {
        cout << S;
    }
};

void myClass :: myMethod2() 
{
    cout << "Hi World!";
}

int main() {
    myClass myObj;

    myObj.myMethod1();
    cout << endl;

    myObj.myMethod2();
    cout << endl;

    myObj.myMethod3('A');
    
    return 0;
}