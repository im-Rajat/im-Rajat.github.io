#include<iostream>
#include<string>
#include<time.h>
#include"Lights.h"

#define amberWait 2
#define greenWait 5

using namespace std;

void wait(int waitTime)
{
    long sec=time(NULL);
    while(time(NULL)-sec<waitTime)
    {
        ;
    }
}

int main()
{
    //wait(5);
    cout<<"Simulation of two traffic lights!"<<endl;
    cout<<"Terminate this program with <Ctrl>+<C>"<<endl;
    cout<<"1. Light 2. Light"<<endl;
    cout<<"---------------------------"<<endl;

    Lights l1, l2;

    while(true)
    {
        l1.setState(Lights::red);
        l2.setState(Lights::amber);
        cout<<endl;
        cout<<"     ";
        wait(amberWait);
        l2.setState(Lights::green);
        cout<<endl;
        cout<<"     ";
        wait(greenWait);
        l2.setState(Lights::amber);
        cout<<endl;
        wait(amberWait);
        l1.setState(Lights::amber);
        l2.setState(Lights::red);
        cout<<endl;
        wait(amberWait);
        l1.setState(Lights::green);
        cout<<endl;
        wait(greenWait);
        l1.setState(Lights::amber);
        cout<<endl;
        wait(amberWait);

    }

    return 0;
}
