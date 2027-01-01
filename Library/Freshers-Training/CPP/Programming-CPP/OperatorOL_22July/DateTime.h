#ifndef DATETIME_H
#define DATETIME_H

#include<iostream>
#include<string>

using namespace std;

class DateTime
{
    private:
        int hours;
        int minutes;
        int seconds;
        inline int convertToSeconds() const
        {
            return 60*60*hours + 60*minutes * 60*seconds;
        }

    public:
        DateTime(int = 0, int = 0, int = 0);
        bool operator<(const DateTime&) const;
        DateTime& operator++(int);
        //DateTime operator+(DateTime d);
        friend DateTime operator+(DateTime d1, DateTime d2);
        friend DateTime& operator+=(DateTime& d1, DateTime& d2);
        friend ostream& operator<<(ostream& os, DateTime& t);
        friend istream& operator>>(istream& is, DateTime& t);
        void operator[](int x);
        string convertToString() const;
        void Print();
};



#endif // DATETIME_H
