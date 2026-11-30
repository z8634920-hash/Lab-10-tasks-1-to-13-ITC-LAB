// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int secret = 42;
    int guess;
    int attempts = 0;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;

        attempts++;

        if (guess > secret)
        {
            cout << "Too high!" << endl;
        }
        else if (guess < secret)
        {
            cout << "Too low!" << endl;
        }

    } while (guess != secret);

    cout << "Correct!" << endl;
    cout << "Attempts taken: " << attempts << endl;

    return 0;
}
