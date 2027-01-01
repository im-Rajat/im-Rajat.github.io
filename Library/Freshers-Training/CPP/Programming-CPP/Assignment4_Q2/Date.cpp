#include "Date.h"

//Date::Date()         //ctor
//{
//    cout<<"Default Constructor Called"<<endl;
//}



Date::Date(int day, int month, int year): Day(day), Month(month), Year (year)
{
    ;
}

//Date::Date(int day, int month, int year)
//{
//    Day=day;
//    Month=month;
//    Year=year;
//}

Date::Date(Date &obj) : Day(obj.Day), Month(obj.Month), Year(obj.Year)
{
//    this->Day=obj.Day;
//    this->Month=obj.Month;
//    this->Year=obj.Year;
    cout<<"Copy Constructor Called"<<endl;

//    Day=obj.getDay();
//    Month=obj.getMonth();
//    Year=obj.getYear();
}

void Date::Print() const
{
    cout<<"Date:"<<Day<<" - Month:"<<Month<<" - Year:"<<Year<<endl;
}

int Date::getDay() const
{
    return Day;
}

int Date::getMonth() const
{
    return Month;
}

int Date::getYear() const
{
    return Year;
}

//void Date::operator++()
//{
//    this->Day++;
//}

void Date::Display()
{
    cout<<"Day"<<Day<<endl;
}
