#include <iostream>
#include <string>
using namespace std;

class myClass 
{
    public:
    int attribute_1;
    string attribute_2;
};

int main() 
{
    myClass myObj;

    myObj.attribute_1 = 1;
    myObj.attribute_2 = "Hi"; 

    cout << myObj.attribute_1 << endl;
    cout << myObj.attribute_2;
    return 0;
}