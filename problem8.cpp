#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    try {
        if (n % 2 != 0) {
            throw n;
        }
        cout << "Even";
    }
    catch (int e) {
        cout << "Exception: Odd number " << e;
    }

    return 0;
}
