#include "Member.h"
#include <iostream>

Member* Member::ptr = NULL;
Member::Member(int nr, string name, Date date):nr(nr), name(name), date(date)
{
    //ctor
}

Member::Member(int nr, string name, int d, int m, int y):nr(nr), name(name), date(d, m, y)
{
    //ctor
}
void Member::Display()
{

    cout<<"Name:"<<name<<endl;
    cout<<"Member Number:"<<nr<<endl;
    cout<<"Birth Year:"<<date.getYear()<<"\tBirth Month:"<<date.getMonth()<<"\tBirth Day"<<date.getDay()<<endl;
}

Member::~Member()
{
    //dtor
}
