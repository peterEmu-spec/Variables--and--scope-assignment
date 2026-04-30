#include <iostream>
using namespace std;
 
double taxRate = 0.16;   // GLOBAL
 
double addTax(double price) {
    double tax   = price * taxRate;   // taxRate is visible here
    double total = price + tax;
    return total;
}
 
int main() {
    double item1 = 500.00;   // LOCAL to main()
    double item2 = 1200.00;
    cout << "Item 1 + tax: KSh " << addTax(item1) << endl;
    cout << "Item 2 + tax: KSh " << addTax(item2) << endl;
    cout << "Tax rate: "         << taxRate       << endl;
    return 0;
}

