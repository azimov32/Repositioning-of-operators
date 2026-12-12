#include <iostream>
#include "Time.h"
using namespace std;

int main() {
    Time t1, t2;

    cout << "Enter first time (hours minutes seconds): ";
    cin >> t1;

    cout << "Enter second time (hours minutes seconds): ";
    cin >> t2;

    cout << "\nFirst time: " << t1 << endl;
    cout << "Second time: " << t2 << endl;

    Time t3 = t1 + t2;
    cout << "\nAddition: " << t3 << endl;

    Time t4 = t1 - t2;
    cout << "Subtraction: " << t4 << endl;

    return 0;
}