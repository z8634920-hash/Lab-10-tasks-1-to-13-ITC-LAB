// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int number, original;
    int digit, digitCount = 0;
    int digitSum = 0, reversed = 0;

    cout << "Enter a positive number: ";
    cin >> number;

    original = number;

    while (number > 0)
    {
        digit = number % 10;

        digitCount++;
        digitSum = digitSum + digit;

        reversed = reversed * 10 + digit;

        number = number / 10;
    }

    cout << "Number of digits: " << digitCount << endl;
    cout << "Sum of digits: " << digitSum << endl;
    cout << "Reversed number: " << reversed << endl;

    if (original == reversed)
    {
        cout << original << " is a palindrome";
    }
    else
    {
        cout << original << " is not a palindrome";
    }

    return 0;
}
