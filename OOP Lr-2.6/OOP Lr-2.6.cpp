#include <iostream>
#include "Real.h"
using namespace std;

int main()
{
    Real r1;
    Real r2(16);

    cout << "Real objects: " << Real::getCounter() << endl;
    cout << "Number objects: " << Number::getCounter() << endl;

    cout << "\nEnter r1:" << endl;
    cin >> r1;

    cout << "\nr1:" << endl;
    r1.Display();

    cout << "\nr2:" << endl;
    r2.Display();

    cout << "\nRoot r2 (2): " << r2.root(2) << endl;
    cout << "Root r2 (4): " << r2.root(4) << endl;

    cout << "\nPi^2: " << r2.piPower(2) << endl;

    cout << "\n++r2: " << ++r2 << endl;
    cout << "r2++: " << r2++ << endl;

    return 0;
}