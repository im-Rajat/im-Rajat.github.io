#include <iostream>
#include "Member.h"

using namespace std;

int main()
{
    Date d1(10, 12, 1996);

    Member m1(1, "XYZ", d1);
    Member m2(2, "ABC", 10, 3, 1995);
    Member::setBoss(&m1);
    (Member::getBoss())->Display();
    m1.Display();
    m2.Display();
    return 0;
}
