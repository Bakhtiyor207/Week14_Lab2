#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number: ";
    cin >> n;

    try {
        if (n > 100) {
            throw n;
        }
        cout <<n;
    }
    catch (int e) {
        cout << "Error: " << e;
    }

    return 0;
}
