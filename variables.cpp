#include <iostream>
#include <string>
using namespace std;
int main() {
string productName = "Wireless Mouse";
double price = 1500.00;
int quantity = 5;
double vatRate = 0.16;
bool inStock = true;
double subtotal = price * quantity;
double vat = subtotal * vatRate;
double total = subtotal + vat;
cout << "===== RECEIPT =====" << endl;
cout << "Item: " << productName << endl;
cout << "Qty: " << quantity << endl;
cout << "Subtotal: KSh " << subtotal << endl;
cout << "VAT 16%: KSh " << vat << endl;

cout << "TOTAL: KSh " << total << endl;
return 0;
}

