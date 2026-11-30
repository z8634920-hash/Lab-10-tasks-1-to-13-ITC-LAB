// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int firstNumber, secondNumber;
    int gcd = 1, lcm;

    cout << "Enter the first number: ";
    cin >> firstNumber;

    cout << "Enter the second number: ";
    cin >> secondNumber;

    if (firstNumber <= 0 || secondNumber <= 0)
    {
        cout << "Please enter positive numbers.";
        return 0;
    }

    for (int i = 1; i <= firstNumber; i++)
    {
        if (firstNumber % i == 0 &&
            secondNumber % i == 0)
        {
            gcd = i;
        }
    }

    lcm = firstNumber * secondNumber / gcd;

    cout << "GCD of " << firstNumber
         << " and " << secondNumber
         << " = " << gcd << endl;

    cout << "LCM of " << firstNumber
         << " and " << secondNumber
         << " = " << lcm << endl;

    return 0;
}
