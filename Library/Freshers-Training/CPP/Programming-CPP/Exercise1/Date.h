#ifndef DATE_H
#define DATE_H

#include<iostream>
#include<string>

using namespace std;

class Date
{
    public:
        //void Date(int, int, int);
        Date(int, int, int);        // contructor
        Date(string);
        //void Date();
        //Date();             // contructor
        void print();
        ~Date();            // destructor
        int x;
    private:
        string name;
        int month;
        int day;
        int year;

};

#endif // DATE_H
