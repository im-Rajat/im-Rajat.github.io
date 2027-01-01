#include "Member.h"

//Member::Member()    //ctor
//{
//    cout<<"Default Constructor Called"<<endl;
//}

Member::Member(int memberNumber, string name, Date birthday):Birthday(birthday)
{
    MemberNumber=memberNumber;
    Name=name;
    //Birthday=birthday;
}
Member::Member(int memberNumber, string name, int day, int month, int year):Birthday(day, month, year)
{
    MemberNumber=memberNumber;
    Name=name;
    //Birthday=birthday;
}

//Member::Member(int memberNumber)
//{
//  MemberNumber=memberNumber;
//}
//Member::Member(string name)
//{
//    Name=name;
//}
//Member::Member(Date birthday)
//{
//    Birthday=birthday;
//}


void Member::Print() const
{
    cout<<endl;
    cout<<"MemberNumber: "<<MemberNumber<<endl;
    cout<<"Name: "<<Name<<endl;
    Birthday.Print();
}

int Member::getMemberNumber()
{
    return MemberNumber;
}
void Member::setMemberNumber(int memberNumber)
{
    MemberNumber=memberNumber;
}

string Member::getName()
{
    return Name;
}
void Member::setName(string name)
{
    Name=name;
}

//Date getBirthday()
//{
//    return Birthday;
//}
