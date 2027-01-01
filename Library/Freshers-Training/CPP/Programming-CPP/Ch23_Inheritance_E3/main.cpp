#include "Product.h"

int main()
{
    Product p1(1, "Rice");
    p1.printer();
    cout<<p1.getCode()<<endl;
    p1.setCode(11);
    cout<<"After Changing Barcode from 1 to 11"<<endl;
    p1.printer();

    PrepackedFood p2;
    p2.scanner();
    p2.printer();

    FreshFood p3;
    p3.scanner();
    p3.printer();

    return 0;
}
