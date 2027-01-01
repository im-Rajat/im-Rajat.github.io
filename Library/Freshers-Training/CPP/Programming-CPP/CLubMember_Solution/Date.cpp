#include "Date.h"

Date::Date(int Day, int Month, int Year):Day(Day), Month(Month), Year(Year)
{
    //ctor
}
Date::Date(const Date& date):Day(date.Day), Month(date.Month), Year(date.Year){

}
Date::~Date()
{
    //dtor
}
