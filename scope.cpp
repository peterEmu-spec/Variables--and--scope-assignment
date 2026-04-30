#include <iostream>
using namespace std;
 
int add(int a, int b) {
    int result = a + b;    // LOCAL to add()
    return result;
}
 
int subtract(int a, int b) {
    int result = a- b;    // DIFFERENT local variable — same name, different room
    return result;
}
 
int main() {
    int num1 = 20;         // LOCAL to main()
    int num2 = 8;          // LOCAL to main()
    cout << "Add:      " << add(num1, num2)      << endl;
    cout << "Subtract: " << subtract(num1, num2) << endl;
    return 0;
}