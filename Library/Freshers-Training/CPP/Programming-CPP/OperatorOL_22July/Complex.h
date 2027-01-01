#ifndef COMPLEX_H
#define COMPLEX_H

#include<iostream>
#include<string>

using namespace std;

class Complex
{
    private:
        int R;
        int I;

    public:
        Complex(int = 0, int = 0);
        Complex operator+(Complex c);
        void Print();
};

#endif // COMPLEX_H
