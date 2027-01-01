#include "Date.h"

//void Date::init(int Month, int Day, int Year)
Date::Date(int Month, int Day, int Year)
{
    month=Month;
    day=Day;
    year=Year;
}

Date::Date(string Name)
{
    name=Name;
    cout<<"Constructor Called from "<<name<<endl;
}
//void Date::Date()
Date::~Date()
{
    cout<<"Destructor Called from "<<name<<endl;
}
/*Date::Date()
{
    month=7;
    day=4;
    year=2019;
}*/

void Date::print()
{
    cout<<name<<endl;
}
