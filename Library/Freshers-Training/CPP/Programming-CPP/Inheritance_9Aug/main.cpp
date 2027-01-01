#include <iostream>

using namespace std;


class Base
{
    public:
        int x;
        Base()
        {
            cout<<"Base Class Constructor"<<endl;
            x=10;
        }
        virtual void Display()
        {
            cout<<"Base Class Display"<<endl;
            cout<<x<<endl;
        }
    protected:
        void P_Display()
        {
            cout<<"Base Class Protective Display"<<endl;
        }
};

class Derived : public Base
{
    public:
        Derived()
        {
            cout<<"Derived Class Constructor"<<endl;
            x=20;
        }
        void Display()
        {
            cout<<"Derived Class Display"<<endl;
            P_Display();
            cout<<x<<endl;
        }
};

class InDerived : public Derived
{
    public:
        InDerived()
        {
            cout<<"InDerived Class Constructor"<<endl;
        }
        void Display()
        {
            cout<<"InDerived Class Display"<<endl;
            P_Display();
        }
};


int main()
{
    Base *b = new Derived();
    (b)->Display();

//    Base *b = new Derived();
//    (b)->Base::Display();


//    Derived *d = new Derived();
//    (d)->Base::Display();

//    Derived *d = new Base();        // invalid
//    (d)->Display();

//    Base *b = new Base();
//    static_cast<Derived*> (b)->Display();
//
//    Derived *d = new Derived();
//    static_cast<Base*> (d)->Display();

//    Base b;
//    Derived d;
//    b=d;
//    //d=b;         // not possible
//    b.Display();

//    Base b1;
//    cout<<endl;
//    Derived d1;
//    cout<<endl;
//    InDerived sd1;
//    cout<<endl;
//    //sd1.Display();
//    d1.Display();

    return 0;
}
