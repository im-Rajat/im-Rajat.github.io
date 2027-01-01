#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <string>
using namespace std;

class Account
{
    private:
        string name;        //Account Holder Name
        unsigned long nr;   //Account Number
        double state;       //State of the Account

    public:
        Account(const string& n = "", unsigned long num = 1111111, double s = 0.0)
        {
            name = n;
            nr = num;
            state = s;
        }
        //bool init(const string&, unsigned long, double);
        void setName(const string& n) { name = n; }
        const string& getName() const { return name; }
        void setNr(unsigned long num) { nr = num; }
        unsigned long getNr() const { return nr; }
        void setState(double s) { state = s; }
        double getState() const { return state; }
        void display()
        {
            cout<<"Account Holder Name : "<<name<<endl;
            cout<<"Account Number : "<<nr<<endl;
            cout<<"State of the Account : "<<state<<endl;
        }
};

class DepAcc : public Account
{
    private:
        double limit;
        double interestRate;

    public:
        DepAcc(double l = 0, double ir = 0, const string& n = "", unsigned long num = 0, double s = 0) : Account(n, num, s)
        {
            if(s>l)
            {
                cout<<"Limit Exceeds"<<endl;        // doubt
            }
            limit = l;
            interestRate = ir;
        }
        void setLimit(double l) { limit = l; }
        double getLimit() const { return limit; }
        void setInterestRate(double ir) { interestRate = ir; }
        double getInterestRate() const { return interestRate; }
        void display()
        {
            Account::display();
            cout<<"Limit : "<<limit<<endl;
            cout<<"Interest Rate : "<<interestRate<<endl;
        }

};

class SavAcc : public Account
{
    private:
        double interestRate;

    public:
        SavAcc(double ir = 0, const string& n = "", unsigned long num = 0, double s = 0) : Account(n, num, s)
        {
            interestRate = ir;
        }
        void setInterestRate(double ir) { interestRate = ir; }
        double getInterestRate() const { return interestRate; }
        void display()
        {
            Account::display();
            cout<<"Interest Rate : "<<interestRate<<endl;
        }
};

#endif // ACCOUNT_H
