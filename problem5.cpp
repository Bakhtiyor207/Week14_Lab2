#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile("data.txt");

    try {
        if (!myfile.is_open()) {
            throw "File not  found!";
        }
        int num1;
        myfile >> num1;
        cout<<"The number is "<<num1<<endl;
    }
    catch (const char*msg) {
        myfile.close();
        cout << msg<<endl;
    }
    return 0;
}