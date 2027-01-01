#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;

class Product
{
    private:
        long Barcode;
        string Name;

    public:
        Product(long bc = 0, const string& n = "") : Barcode(bc), Name(n)
        {
            cout<<"Creating an object of type 'Product'"<<endl;
        }
        virtual ~Product()
        {
            cout<<"Destroying an object of type 'Product'"<<endl;
        }
        void setCode(long bc)
        {
            Barcode = bc;
        }
        long getCode() const
        {
            return Barcode;
        }
        virtual void scanner()
        {
            cout<<"Enter Barcode : ";
            cin>>Barcode;
            cout<<"Enter Name : ";
            cin>>Name;
        }
        virtual void printer()
        {
            cout<<"Barcode : "<<Barcode<<endl;
            cout<<"Name : "<<Name<<endl;
        }
};

class PrepackedFood : public Product
{
    private:
        double Price;
    public:
        PrepackedFood(double p = 0, long bc = 0, const string& n = "") : Product(bc, n), Price(p)
        {
            cout<<"Creating an object of type 'PrepackedFood'"<<endl;
        }
        ~PrepackedFood()
        {
            cout<<"Destroying an object of type 'PrepackedFood'"<<endl;
        }
        double getPrice()
        {
            return Price;
        }
        void setPrice(double p)
        {
            Price = p;
        }
        void scanner()
        {
            Product::scanner();
            cout<<"Enter Price per piece: ";
            cin>>Price;
        }
        void printer()
        {
            Product::printer();
            cout<<"Price per piece: "<<Price<<endl;
        }
};

class FreshFood : public Product
{
    private:
        double Weight;
        double PriceP;
    public:
        FreshFood(double w = 0, double pp = 0, long bc = 0, const string& n = "") : Product(bc, n), Weight(w), PriceP(pp)
        {
            cout<<"Creating an object of type 'FreshFood'"<<endl;
        }
        ~FreshFood()
        {
            cout<<"Destroying an object of type 'FreshFood'"<<endl;
        }
        double getWeight()
        {
            return Weight;
        }
        void setWeight(double w)
        {
            Weight = w;
        }
        double getPriceP()
        {
            return PriceP;
        }
        void setPriceP(double pp)
        {
            PriceP = pp;
        }
        void scanner()
        {
            Product::scanner();
            cout<<"Enter Weight : ";
            cin>>Weight;
            cout<<"Enter Price per pound : ";
            cin>>PriceP;
        }
        void printer()
        {
            Product::printer();
            cout<<"Weight : "<<Weight<<endl;
            cout<<"Enter Price per pound : "<<PriceP<<endl;
            cout<<"Total : "<<Weight*PriceP<<endl;

        }
};

#endif // PRODUCT_H
