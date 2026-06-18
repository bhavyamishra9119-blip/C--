#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    
    string myText;
    ifstream myFile("filename.txt");

    while (getline(myFile, myText))
    {
        cout << myText << endl;
    }

    myFile.close();

    return 0;
} 