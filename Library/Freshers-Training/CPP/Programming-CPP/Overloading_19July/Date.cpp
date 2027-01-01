#include "Date.h"

Date::Date()
{
    //ctor
    cout<<"Default Constructor Called"<<endl;
}

Date::Date(int day, int month, int year)
{
    this->day=day;
    this->month =month;
    this->year =year;
}
void Date:: operator++()
{
    (this->day)++;
}
void Date::operator++(int temp)
{
    (this->day)++;
}
void Date::display()
{
    cout<<(this->day)<<endl;
    cout<<(this->month)<<endl;
    cout<<(this->year)<<endl;
}
