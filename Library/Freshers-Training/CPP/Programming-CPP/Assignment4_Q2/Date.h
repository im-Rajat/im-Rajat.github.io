#ifndef DATE_H
#define DATE_H

#include<iostream>
#include<string>

using namespace std;

class Date
{
    public:
        //Date();
        Date(int, int, int);
        Date(Date &obj);
        void Print() const;

        int getDay() const;
        int getMonth() const;
        int getYear() const;

        //void operator++();
        void Display();
    private:
        const int Day;
        const int Month;
        const int Year;
};

#endif // DATE_H
