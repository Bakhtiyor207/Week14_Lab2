#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    int num;
    cout<<"Enter the number : ";
    cin>>num;

    try {
        if (num==0){
            throw 0;
        }
        if (num<0){
            throw "Negative number";
        }
        cout<<num<<" is Valid!"<<endl;
    }
    catch (const char *e) {
        cout <<e<<endl;
    }
    return 0;
}