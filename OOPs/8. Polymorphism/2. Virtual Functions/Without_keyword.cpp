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
int main() {
    myClass_1* m;
    myClass_2 b;
    m = &b;
    m->myMethod();

    return 0;
}