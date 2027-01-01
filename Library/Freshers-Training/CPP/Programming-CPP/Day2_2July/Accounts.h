#ifndef ACCOUNTS_H
#define ACCOUNTS_H

#include<iostream>
#include<string>

using namespace std;

class Accounts
{
    public:     // Functions are generally public
        void Initialize(int, string, double);
        void Display();

    private:    // Variables are generally private
        int AccountNumber;
        string Name;
        double Balance;
};

#endif // ACCOUNTS_H
