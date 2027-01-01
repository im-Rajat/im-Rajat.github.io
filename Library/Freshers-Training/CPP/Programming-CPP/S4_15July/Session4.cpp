#include "Session4.h"
#include<conio.h>

int Session4::Counter = 0;

Session4::Session4()
{
    Counter++;
    cout<<"Default Constructor Called"<<endl;
    cout<<"Constructor Counter = "<<Counter<<endl;
}

Session4::~Session4()
{
    Counter--;
    cout<<"Default Destructor Called"<<endl;
    cout<<"Destructor Counter = "<<Counter<<endl;
}

Session4::Session4(int Num)     // ctor
{
    Number=Num;
}

int Session4::getNumber() const
{
    return Number;
}

void Session4::Print() const
{
    cout<<Number<<endl;
}

//void Session4::setNumber(int Num) const
//{
//    Number=Num;
//}
