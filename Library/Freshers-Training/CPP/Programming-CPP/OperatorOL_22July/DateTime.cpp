#include"DateTime.h"

DateTime::DateTime(int h, int m, int s)
{
    //ctor
    hours=h;
    minutes=m;
    seconds=s;
}

//int DateTime::convertToSeconds() const
//{
//    return 60*60*hours + 60*minutes * 60*seconds;
//}

void DateTime::operator[](int x)
{
    cout<<"[] Overloaded"<<endl;
}

bool DateTime::operator<(const DateTime& t) const
{
    return (this->convertToSeconds() < t.convertToSeconds());
}

DateTime& DateTime::operator++(int t)
{
    (this->hours)++;
    return *this;
}

//DateTime DateTime::operator+(DateTime o)
//{
//    DateTime temp;
//    temp.hours = hours + o.hours;
//    temp.minutes = minutes + o.minutes;
//    temp.seconds = seconds + o.seconds;
//
//    return temp;
//}

DateTime operator+(DateTime d1, DateTime d2)
{
    DateTime temp;
    temp.hours = d1.hours + d2.hours;
    temp.minutes = d1.minutes + d2.minutes;
    temp.seconds = d1.seconds + d2.seconds;

    return temp;
}

DateTime& operator+=(DateTime& d1, DateTime& d2)
{
    d1.hours = d1.hours + d2.hours;
    d1.minutes = d1.minutes + d2.minutes;
    d1.seconds = d1.seconds + d2.seconds;
    return d1;
}

ostream& operator<<(ostream& os, DateTime& t)
{
    os<<t.convertToString()<<endl;
    return os;
}
istream& operator>>(istream& is, DateTime& t)
{
    cout<<"Enter Hours: ";
    is>>t.hours;
    cout<<"Enter Minutes: ";
    is>>t.minutes;
    cout<<"Enter Seconds: ";
    is>>t.seconds;
    return is;
}

string DateTime::convertToString() const
{
    return (to_string(hours) + ": " + to_string(minutes) + ": " + to_string(seconds));
}

void DateTime::Print()
{
    cout<<"Hours: "<<hours<<endl;
    cout<<"Minutes: "<<minutes<<endl;
    cout<<"Seconds: "<<seconds<<endl;
}
