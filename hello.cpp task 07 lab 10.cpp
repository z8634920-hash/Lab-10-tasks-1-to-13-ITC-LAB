// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int choice;
    double balance = 5000.00;
    double amount;

    do
    {
        cout << "\nATM Menu" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Check balance" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amount;

                if (amount > 0)
                {
                    balance = balance + amount;
                    cout << fixed << setprecision(2);
                    cout << "Deposited Rs. " << amount << endl;
                }
                else
                {
                    cout << "Invalid amount" << endl;
                }
                break;

            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;

                if (amount > balance)
                {
                    cout << "Insufficient balance" << endl;
                }
                else if (amount <= 0)
                {
                    cout << "Invalid amount" << endl;
                }
                else
                {
                    balance = balance - amount;
                    cout << fixed << setprecision(2);
                    cout << "Withdrawn Rs. " << amount << endl;
                }
                break;

            case 3:
                cout << fixed << setprecision(2);
                cout << "Current balance: Rs. "
                     << balance << endl;
                break;

            case 4:
                cout << "Thank you for using ATM!" << endl;
                break;

            default:
                cout << "Invalid choice" << endl;
        }

    } while (choice != 4);

    return 0;
}
