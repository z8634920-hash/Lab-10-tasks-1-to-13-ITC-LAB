// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int n;
    int sumOfSquares = 0;

    cout << "Enter n: ";
    cin >> n;

    cout << "Number | Square | Cube" << endl;

    for (int i = 1; i <= n; i++)
    {
        cout << i << " | "
             << i * i << " | "
             << i * i * i << endl;

        sumOfSquares = sumOfSquares + (i * i);
    }

    cout << "Sum of squares: " << sumOfSquares << endl;

    return 0;
}
