#ifndef MEMBER_H
#define MEMBER_H
#include <string>
#include "Date.h"
using namespace std;


class Member
{
    public:
        Member(int, string , Date);
        Member(int , string , int, int , int );
        inline static void  setBoss(Member *m){ptr =m;};
        inline static Member* getBoss(){return ptr;};
        void Display();
        virtual ~Member();

    protected:

    private:

        const int nr;
        const string name;
        const Date date;
        static Member *ptr;
};

#endif // MEMBER_H
