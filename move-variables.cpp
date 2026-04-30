#include <iostream>
using namespace std;
 
// --- PASTE GLOBALS HERE (if any) ---
int x = 10;
int add(int a, int b){
    cout << x << endl;
 
  return a + b ;
}


int multiply(int a, int b) { 
     cout << x << endl;
    return a * b; 
};
 
int main() {
    int x = 99;
    int y = 4;
    cout << x << endl;
    cout << "Add:      " << add(x, y)      << endl;
    cout << "Multiply: " << multiply(x, y) << endl;
    return 0;
}
