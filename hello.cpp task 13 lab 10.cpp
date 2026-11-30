
// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int studentCount, marks;
    int total = 0;
    int highest = 0;
    int lowest = 100;
    int passed = 0;
    int failed = 0;
    int counter;

    double average;

    cout << "Enter the number of students: ";
    cin >> studentCount;

    for (counter = 1; counter <= studentCount; counter++)
    {
        cout << "Enter marks of student " << counter << ": ";
        cin >> marks;

        // Grade calculation using switch
        switch (marks / 10)
        {
            case 10:
            case 9:
                cout << "Grade: A" << endl;
                break;

            case 8:
                cout << "Grade: B" << endl;
                break;

            case 7:
                cout << "Grade: C" << endl;
                break;

            case 6:
                cout << "Grade: D" << endl;
                break;

            default:
                cout << "Grade: F" << endl;
        }

        // Calculate total marks
        total = total + marks;

        // Find highest marks
        if (marks > highest)
        {
            highest = marks;
        }

        // Find lowest marks
        if (marks < lowest)
        {
            lowest = marks;
        }

        // Count passed and failed students
        if (marks >= 60)
        {
            passed++;
        }
        else
        {
            failed++;
        }
    }

    // Calculate average
    if (studentCount > 0)
    {
        average = total * 1.0 / studentCount;

        cout << "\nClass Summary" << endl;

        cout << "Highest marks: " << highest << endl;
        cout << "Lowest marks: " << lowest << endl;

        cout << fixed << setprecision(2);
        cout << "Average marks: " << average << endl;

        cout << "Students passed: " << passed << endl;
        cout << "Students failed: " << failed << endl;
    }
    else
    {
        cout << "Invalid number of students." << endl;
    }

    return 0;
}
