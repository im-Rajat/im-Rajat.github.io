#include<iostream>
#include<string>
#include<Accounts.h>

using namespace std;

int main()
{
    Accounts obj1;
    obj1.Initialize(26, "Rajat", 99999);
    obj1.Display();

    return 0;
}
