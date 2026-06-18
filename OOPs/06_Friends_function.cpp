#include <iostream>
using namespace std;

class myClass 
{
    private:
    int s;

    public:
    myClass(int a)
    {
        s = a;
    }

    friend void myFunction(myClass m);
};

void myFunction(myClass m) 
{
    cout << m.s;
}

int main() {
    myClass myObj(10);
    myFunction(myObj);
    return 0;
}