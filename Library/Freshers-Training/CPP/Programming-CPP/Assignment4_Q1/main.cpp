#include"Article.h"
#include<conio.h>

void Test()
{
    Article objt1(1100, "Test", 1100.5);
    static Article objt2(1200, "StaticTest", 1200.5);
}

Article obj1(100, "Global", 100.5);

int main()
{
    Article obj2(200, "Main", 200.5);
    {
        Article obj3(300, "Local", 300.5);
    }

    Test();
    Test();

    obj1.setNumber(12345);
    obj1.setName("GlobalChanged");
    obj1.setPrice(12345.5);

    cout<<endl<<"Please Enter to see Details"<<endl;
    getch();
    obj1.Print();
    cout<<endl<<"Please Enter to continue"<<endl;
    getch();

    cout<<obj1.getName()<<endl;

//    obj2.TestNew(obj1);       // creating function then calling copy constructor
//    cout<<endl<<"Counter: "<<obj2.getCount()<<endl;

//    Article obj5;
//    obj5.Print();

    Article obj4(obj1);     // calling copy constructor
    cout<<endl<<"Counter: "<<obj4.getCount()<<endl;

    return 0;
}


