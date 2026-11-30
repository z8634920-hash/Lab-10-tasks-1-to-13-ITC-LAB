// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int x = 10, y = 5;
    int result1, result2, result3;

    result1 = x++ + y;

    cout << "After result1: result1 = " << result1
         << ", x = " << x << ", y = " << y << endl;

    result2 = ++x + y--;

    cout << "After result2: result2 = " << result2
         << ", x = " << x << ", y = " << y << endl;

    result3 = x-- - --y;

    cout << "After result3: result3 = " << result3
         << ", x = " << x << ", y = " << y << endl;

    return 0;
}
