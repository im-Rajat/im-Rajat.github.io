#include"Complex.h"
#include"DateTime.h"

using namespace std;

int main()
{
//    Complex o1(1, 2);
//    o1.Print();
//
//    Complex o2(2, 3);
//    Complex o3;
//
//    o3 = o1+o2;
//
//    o3.Print();

    DateTime t;
    cin>>t;
    DateTime t1(10, 10, 10);
    DateTime t2(20, 20, 20);
    cout<<t<<t1;
    t++;
    t.Print();

    DateTime t3;
    t3=t1+10;       // it will run t3=t1 + (10, 0, 0)
    DateTime t4;
    t4=10+t1;       //compiler tries to typecast t1 to int because 10 is an int type

    t3.Print();
    t4.Print();
    t4+=t3;

    t4.Print();

    DateTime t5;
    t5[8];

    return 0;
}
