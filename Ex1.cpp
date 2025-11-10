#include <iostream>
#include <stdexcept>
using namespace std;

double diviser(int a, int b) {
    if (b == 0) throw runtime_error("Erreur : division par zéro interdite.");
    return static_cast<double>(a) / b;
}

int main() {
    try {
        cout << diviser(10, 2) << endl;
        cout << diviser(8, 0) << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    return 0;
}
