#include <iostream>
using namespace std;

int main() {
    int choice;
    float temp, result;

    cout << "1. Fahrenheit to Centigrade\n";
    cout << "2. Centigrade to Fahrenheit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temp;
        result = (temp - 32) * 5 / 9;
        cout << "Temperature in Centigrade = " << result << endl;
    } 
    else if (choice == 2) {
        cout << "Enter temperature in Centigrade: ";
        cin >> temp;
        result = (temp * 9 / 5) + 32;
        cout << "Temperature in Fahrenheit = " << result << endl;
    } 
    else {
        cout << "Invalid choice" << endl;
    }

    return 0;
}
