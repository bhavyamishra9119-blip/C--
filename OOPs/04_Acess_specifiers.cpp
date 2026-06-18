#include <iostream>
using namespace std;

class myClass 
{
    public:
    int x;

    private:
    int y;

    protected:
    int z;
};

int main() {
    myClass myObj;

    myObj.x = 12;
    myObj.y = 22;
    myObj.z = 32;

    return 0;
}