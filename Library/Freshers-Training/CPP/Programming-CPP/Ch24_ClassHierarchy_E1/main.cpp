#include "Product.h"

Product& isLowerCode(Product& p1, Product& p2)
{
    if(p1.getCode()<p2.getCode())
        return p1;
    else
        return p2;
}

int main()
{
    Product* p[3];
    p[0] = new Product(101, "Juice");
    p[1] = new PrepackedFood(50, 102, "ColdDrink");
    p[2] = new FreshFood(5, 100, 103, "Apple");

    FreshFood* ff;
    ff = new FreshFood(2, 50, 104, "Orange");

    cout<<endl<<"Product Array Outputs: "<<endl;
    for(int i=0;i<3;i++)
    {
        p[i]->printer();
    }

    cout<<endl<<"FreshFood Outputs: "<<endl;
    ff->printer();

    cout<<endl<<"After DownCasting : "<<endl;
    //(p[1])->PrepackedFood::printer();
    static_cast<PrepackedFood*>(p[1])->printer();
    static_cast<FreshFood*>(p[2])->printer();

    cout<<endl<<"After UpCasting : "<<endl;
    static_cast<Product*>(ff)->printer();
    //(ff)->Product::printer();

    cout<<endl<<"Printing Product with Lower Barcode : "<<endl;
    Product p1;
    p1 = isLowerCode(*p[0], *p[1]);
    p1.printer();

    isLowerCode(*p[1], *p[2]).printer();


    return 0;
}
