#include <iostream>
using namespace std;

int main() {
    try {
        throw "";
    }
    catch (const char *msg) {
        cout<<msg<<endl;
    }
    cout<<"Done!";
    return 0;
}