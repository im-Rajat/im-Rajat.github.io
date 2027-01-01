#include"Date.h"

//Date obj1("Global");

int main()
{

    Date obj1("Check");
    Date *obj2=&obj1;

    obj2->print();
    (*obj2).print();
    //Date obj1;
    //Date obj2;
    //obj1.Date(7, 5, 2019);

    //Date &obj2=obj1;

    //obj1.init();

    //Date obj1(7, 5, 2019);
    /*Date obj1("main");
    cout<<"Main Executed"<<endl;
    {
        Date obj1("Local");
        static Date obj("Local Static");
    }
    cout<<"Local Executed"<<endl;*/
    //obj1.print();
    //Date obj2;
    //obj2.print();

    //obj2.print();

    return 0;
}
