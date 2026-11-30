// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int limit;
    int counter = 1;

    cout << "Enter the limit: ";
    cin >> limit;

    cout << "Counting up: ";

    while (counter <= limit)
    {
        cout << counter << " ";
        counter++;
    }

    cout << endl;

    cout << "Counting down: ";

    while (limit >= 1)
    {
        cout << limit << " ";
        limit--;
    }

    cout << endl;

    return 0;
}
