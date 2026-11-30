// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int n, counter = 1;
    int sum = 0, evenSum = 0, oddSum = 0;
    double average;

    cout << "Enter a number: ";
    cin >> n;

    while (counter <= n)
    {
        sum = sum + counter;

        if (counter % 2 == 0)
        {
            evenSum = evenSum + counter;
        }
        else
        {
            oddSum = oddSum + counter;
        }

        counter++;
    }

    cout << "Sum = " << sum << endl;
    cout << "Even Sum = " << evenSum << endl;
    cout << "Odd Sum = " << oddSum << endl;

    if (n > 0)
    {
        average = sum * 1.0 / n;
        cout << "Average = " << average << endl;
    }
    else
    {
        cout << "Average cannot be calculated." << endl;
    }

    return 0;
}
