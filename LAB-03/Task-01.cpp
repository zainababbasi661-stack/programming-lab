// Name  : Zainab Tanveer
// Rollno : 2026_SE_01
// lab    : 03 
// task   : 1
// Date : 15-12-2026
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
 {
    const double TAX_RATE = 0.18;
    string itemName;
    double price;
    int quantity;

    cout << "Item name : ";
    getline(cin, itemName);
    cout << "Unit price : ";
    cin >> price;
    cout << "Quantity : ";
    cin >> quantity;

    double subtotal = price * quantity;
    double tax = subtotal * TAX_RATE;
    double total = subtotal + tax;

    cout << fixed << setprecision(2);
    cout << "---------------- BILL ----------------" << endl;
    cout << "Item          : " << itemName << endl;
    cout << "Subtotal      : Rs. " << subtotal << endl;
    cout << "Tax (18%)     : Rs. " << tax << endl;
    cout << "Total         : Rs. " << total << endl;

    return 0;
}
