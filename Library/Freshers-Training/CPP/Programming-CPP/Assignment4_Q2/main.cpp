#include"Member.h"

int main()
{
    Date o1(17, 7, 2019);
    //o1.Display();
    Member o2(26, "RJ", o1);
    o2.Print();

    Date o3(18, 7, 2019);
    Member o4(27, "K", o3);
    o4.Print();

    Member o5(28, "RK", 19, 7, 2019);
    o5.Print();

    return 0;
}
