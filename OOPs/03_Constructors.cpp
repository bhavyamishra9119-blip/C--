#include <iostream>
using namespace std;

class myClass 
{
    public:
    int a;
    string b;

    myClass() 
    {
        cout << "Hello World!";
    }

    myClass(int x, string y)
    {
        a = x;
        b = y;
    }
};

int main() {
    myClass myObj(10,"Hello");
    
    cout << myObj.a << endl;
    cout << myObj.b << endl;
    
    return 0;


}