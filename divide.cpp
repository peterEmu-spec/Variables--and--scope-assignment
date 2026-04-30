#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double land = 20;
    int sons = 6;

    double share = land / sons;

    cout << fixed << setprecision(2);
    cout << "Each son will get " << share << " Ha of land" << endl;

    return 0;
}
