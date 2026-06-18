#include <iostream>
using namespace std;

class myClass 
{
    private:
    int x;

    public:
    void y(int a)
    {
        x = a;
    }

    int z() 
    {
        return x;
    }
};

int main() {
    myClass myObj;
    myObj.y(2);
    cout << myObj.z();
    
    return 0;
}