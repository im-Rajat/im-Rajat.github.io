#include"Date.h"

int main()
{
    Date d1(10,12,1996);
    d1.display();
    d1.operator++();
    d1.display();
    ++d1;       // d1.operator++()
    d1.display();
    d1++;       // d1.operator++(0)
    d1.display();
    return 0;
}
