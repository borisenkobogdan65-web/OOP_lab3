
#include <iostream>
#include "Money.h"

using namespace std;

int main()
{
    try
    {
        Money a, b;

        cout << "STATIC LIBRARY - MONEY\n\n";

        cout << "Enter first amount:\n";
        a.Read();

        cout << "\nEnter second amount:\n";
        b.Read();

        cout << "\nFirst amount: ";
        a.Display();

        cout << "Second amount: ";
        b.Display();

        cout << "\nAddition:\n";
        Money sum = a + b;
        sum.Display();

        cout << "\nSubtraction:\n";

        if (a >= b)
        {
            Money difference = a - b;
            difference.Display();
        }
        else
        {
            cout << "Result is negative!\n";
        }

        cout << "\nMultiplication by 2:\n";
        Money product = a * 2.0;
        product.Display();

        cout << "\nDivision by 2:\n";
        Money division = a / 2.0;
        division.Display();

        cout << "\nDivision of two amounts:\n";

        if (b == Money())
            cout << "Division by zero!\n";
        else
            cout << a / b << endl;

        cout << "\nComparison:\n";

        if (a == b)
            cout << "Amounts are equal\n";
        else if (a > b)
            cout << "First amount is greater\n";
        else
            cout << "Second amount is greater\n";
    }
    catch (const exception& e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
