// scope.cpp
// Accessing objects with equal names

// ---------------------------------------------------

/*Output of Exercise3 program:-

        10        20
        21         1       200
        20        10*/

#include <iostream>
#include <iomanip>

using namespace std;

int var = 0;

namespace Special
{
    int var = 100;
}

int main()
{
    int var = 10;
    cout << setw(10) << var; // 1.
    {
        int var = 20;
        cout << setw(10) << var << endl; // 2.
        {
            ++var;
            cout << setw(10) << var; // 3.
            cout << setw(10) << ++ ::var; // 4.
            cout << setw(10) << Special::var * 2<< endl;//5
        }
        cout << setw(10) << var - ::var; // 6.
    }
    cout << setw(10) << var << endl; // 7.

    return 0;
}
