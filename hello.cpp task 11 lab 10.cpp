// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int number;
    int factorCount = 0;

    cout << "Enter a positive number: ";
    cin >> number;

    if (number <= 0)
    {
        cout << "Invalid number";
        return 0;
    }

    cout << "Factors of " << number << ": ";

    for (int i = 1; i <= number; i++)
    {
        if (number % i == 0)
        {
            cout << i << " ";
            factorCount++;
        }
    }

    cout << endl;

    cout << "Total factors: " << factorCount << endl;

    if (factorCount == 2)
    {
        cout << number << " is a prime number";
    }
    else
    {
        cout << number << " is not a prime number";
    }

    return 0;
}
