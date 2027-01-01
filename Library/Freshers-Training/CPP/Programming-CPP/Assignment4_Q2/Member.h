#ifndef MEMBER_H
#define MEMBER_H

#include<iostream>
#include<string>
#include"Date.h"

using namespace std;

class Member
{
    public:
        //Member();
        Member(int, string, Date);
        Member(int, string, int, int, int);
//        Member(int);
//        Member(string);
//        Member(Date);
        void Print() const;

        int getMemberNumber();
        void setMemberNumber(int);
        string getName();
        void setName(string);
//        Date getBirthday();


    private:
        int MemberNumber;
        string Name;
        const Date Birthday;
};

#endif // MEMBER_H
