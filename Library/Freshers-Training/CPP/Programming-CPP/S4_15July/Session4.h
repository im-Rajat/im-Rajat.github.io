#ifndef SESSION4_H
#define SESSION4_H

#include<iostream>
#include<string>

using namespace std;

class Session4
{
    public:
        Session4();
        ~Session4();
        Session4(int);
        int getNumber() const;
        void Print() const;
        //void setNumber(int) const;

    private:
        int Number;
        static int Counter;
};

#endif // SESSION4_H
