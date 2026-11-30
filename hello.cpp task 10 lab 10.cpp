// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int n;
    int first = 0;
    int second = 1;
    int next;
    int sum = 0;

    cout << "Enter number of terms: ";
    cin >> n;

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= n; i++)
    {
        cout << first << " ";

        sum = sum + first;

        next = first + second;

        first = second;
        second = next;
    }

    cout << endl;
    cout << "Sum of series: " << sum << endl;

    return 0;
}
