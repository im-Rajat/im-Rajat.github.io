#include "Car.h"

CityCar c1;

char menu()
{
    cout<<endl;
    cout<<"* * * Car Rental Management * * *"<<endl;
    cout<<"P = Add a passenger car"<<endl;
    cout<<"T = Add a truck"<<endl;
    cout<<"D = Display all cars"<<endl;
    cout<<"Q = Quit"<<endl;

    char c;
    cout<<"Your choice : ";
    cin>>c;
    return c;
}

//void getPassCar(string& tp, bool sr, int n, string& hs)
void getPassCar()
{
    string tp;
    bool sr;
    int n;
    string hs;

    cout<<"Enter Car Number (int) : ";
    cin>>n;
    cout<<"Enter Producer (string) : ";
    cin>>hs;
    cout<<"Enter Pass Car Type (string) : ";
    cin>>tp;
    cout<<"SunRoof or not (bool) : ";
    cin>>sr;

    //CityCar c1;
    c1.Insert(tp, sr, n, hs);
}

//void getTruck(int a, double cp, int n, string& hs)
void getTruck()
{
    int a;
    double cp;
    int n;
    string hs;

    cout<<"Enter Truck Number (int) : ";
    cin>>n;
    cout<<"Enter Producer (string) : ";
    cin>>hs;
    cout<<"Enter Axles (int) : ";
    cin>>a;
    cout<<"Enter Capacity (double) : ";
    cin>>cp;

    //CityCar c1;
    c1.Insert(a, cp, n, hs);
}

int main()
{
    c1.Insert("Type1", false, 101, "PC");
    c1.Insert(10, 100, 201, "T");

    //cc.display();

    char c;
    c=menu();
    while(c!='Q' && c!='q')
    {
        if(c=='P' || c=='p')
        {
            //getPassCar(tp, sr, n, hs);
            getPassCar();
        }
        else if(c=='T' || c=='t')
        {
            //getTruck(a, , n, hs);
            getTruck();
        }
        else if(c=='D' || c=='d')
        {
            //CityCar c1;
            c1.display();
        }
        c=menu();
    }


    return 0;
}
