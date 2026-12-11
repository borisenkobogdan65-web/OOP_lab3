
#include <iostream>
#include "../Mathfuncsdll/Mathfuncsdll.h"

using namespace std;
using namespace Mathfuncs;

int main()
{
    setlocale(LC_ALL, "ukr");

    double a, b;

    cout << "DYNAMIC LIBRARY - MATH FUNCTIONS\n\n";

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "\nAddition: "
        << Mymathfuncs::Add(a, b) << endl;

    cout << "Subtraction: "
        << Mymathfuncs::Subtract(a, b) << endl;

    cout << "Multiplication: "
        << Mymathfuncs::Multiply(a, b) << endl;

    cout << "Division: ";

    try
    {
        cout << Mymathfuncs::Divide(a, b) << endl;
    }
    catch (const exception& e)
    {
        cout << e.what() << endl;
    }

    return 0;
}
