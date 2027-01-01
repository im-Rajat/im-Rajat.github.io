#include "Complex.h"

Complex::Complex(int r, int i)
{
    //ctor
    R=r;
    I=i;
}

Complex Complex::operator+(Complex o)
{
    Complex temp;
    temp.R = R + o.R;
    temp.I = I + o.I;
    return temp;
}

void Complex::Print()
{
    cout<<R<<" + "<<I<<"i"<<endl;
}
