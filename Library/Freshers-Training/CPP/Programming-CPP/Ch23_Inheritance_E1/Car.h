#ifndef CAR_H
#define CAR_H

#include <iostream>
#include <string>
using namespace std;

class Car
{
    private:
        long nr;
        string producer;

    public:
        Car(long n, const string& prod)
        {
            cout<<"Creating an object of type 'Car'"<<endl;
            nr = n;
            producer = prod;
        }
        ~Car()
        {
            cout<<"Destroying an object of type 'Car'"<<endl;
        }
        long getNr(void) const
        {
            return nr;
        }
        void setNr(long n)
        {
            nr = n;
        }
        const string& getProd() const
        {
            return producer;
        }
        void setProd(const string& p)
        {
            producer = p;
        }
        void display(void) const
        {
            cout<<"Car Number : "<<getNr()<<endl;
            cout<<"Producer : "<<getProd()<<endl;
        }
};

class PassCar : public Car
{
    private:
        string passCarType;
        bool sunRoof;

    public:
        PassCar(const string& tp, bool sr, int n, const string& hs) : Car(n, hs), passCarType(tp), sunRoof(sr)
        {
            cout<<"Creating an object of type 'PassCar'"<<endl;
        }
        ~PassCar()
        {
            cout<<"Destroying an object of type 'PassCar'"<<endl;
        }
        const string& getType() const
        {
            return passCarType;
        }
        void setType(const string s)
        {
            passCarType = s;
        }
        bool getSunRoof() const
        {
            return sunRoof;
        }
        void setSunRoof(bool b)
        {
            sunRoof = b;
        }
        void display() const
        {
            Car::display();
            cout<<"Type : "<<passCarType<<endl;
            cout<<"Sunroof : ";
            if(sunRoof)
            {
                cout<<"Yes"<<endl;
            }
            else
            {
                cout<<"No"<<endl;
            }
        }
};

class Truck : public Car
{
    private:
        int axles;
        double capacity;

    public:
        Truck(int a, double cp, int n, const string& hs) : Car(n, hs), axles(a), capacity(cp)
        {
            cout<<"Creating an object of type 'Truck'"<<endl;
        }
        ~Truck()
        {
            cout<<"Destroying an object of type 'Truck'"<<endl;
        }
        void setAxles(int a)
        {
            axles = a;
        }
        int getAxles() const
        {
            return axles;
        }
        void setCapacity(double cp)
        {
            capacity = cp;
        }
        void getCapacity() const
        {
            //return capacity;
            cout<<"Capacity : "<<capacity<<endl;
        }
        void display() const
        {
            Car::display();
            cout<<"Axles : "<<axles<<endl;
            cout<<"Capacity : "<<capacity<<endl;
        }
};

#endif // CAR_H
