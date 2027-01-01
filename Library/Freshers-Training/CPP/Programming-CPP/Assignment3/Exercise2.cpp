// static.cpp
// Tests an internal static variable

// ---------------------------------------------------

/*Output of the given program:-

Within fun(): << setw(5) 0 Within main():   1.5
Within fun(): << setw(5) 1 Within main():   3.5
Within fun(): << setw(5) 2 Within main():   6.5
Within fun(): << setw(5) 3 Within main():  10.5

In function fun() the output is x++ which means the incresed
x value will be print in the next iteration.
If the output is ++x then the output of fun function start
from 1 instead of 0;*/



#include <iostream>
#include <iomanip>

using namespace std;

double x = 0.5,

fun(void);

int main()
{
    while( x < 10.0 )
    {
        x += fun();
        cout << " Within main(): " << setw(5) << x << endl;
    }
    return 0;
}

double fun()
{
    static double x = 0;
    cout << " Within fun(): << setw(5) "<< x++;
    return x;
}
