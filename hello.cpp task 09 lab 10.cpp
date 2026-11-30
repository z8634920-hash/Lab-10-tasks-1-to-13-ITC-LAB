// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int n, base, exponent;
    int factorial = 1;
    int power = 1;

    cout << "Enter a number for factorial: ";
    cin >> n;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    for (int i = 1; i <= n; i++)
    {
        factorial = factorial * i;
    }

    for (int i = 1; i <= exponent; i++)
    {
        power = power * base;
    }

    cout << "Factorial of " << n << " = "
         << factorial << endl;

    cout << base << " raised to power "
         << exponent << " = " << power << endl;

    return 0;
}
