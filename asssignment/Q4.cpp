#include <iostream>
using namespace std;

int main() {
    int itemNo, quantity;
    float unitPrice, amount, discount, total;

    cout << "Enter item number: ";
    cin >> itemNo;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter unit price: ";
    cin >> unitPrice;

    amount = quantity * unitPrice;
    discount = amount * 0.20;
    total = amount - discount;

    cout << "Total bill amount after 20% discount = " << total << endl;

    return 0;
}
