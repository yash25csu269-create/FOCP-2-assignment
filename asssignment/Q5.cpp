#include <iostream>
using namespace std;

int main() {
    int a, b, choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "1. Using temporary variable\n";
    cout << "2. Without using temporary variable\n";
    cout << "3. Using XOR\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        int temp = a;
        a = b;
        b = temp;
    }
    else if (choice == 2) {
        a = a + b;
        b = a - b;
        a = a - b;
    }
    else if (choice == 3) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }
    else {
        cout << "Invalid choice";
        return 0;
    }

    cout << "After swapping: a = " << a << " b = " << b << endl;

    return 0;
}
