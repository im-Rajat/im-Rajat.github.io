#include "Account.h"

int main()
{
    Account a1("RJ", 8285, 99999);
    a1.display();

    DepAcc a2(999999, 7.7, "K", 82, 39283999);
    a2.display();

    SavAcc a3(5.5, "K", 85, 392999);
    a3.display();

    SavAcc a4;
    a4.setName("RK");
    a4.setNr(1221);
    a4.setState(99999);
    a4.setInterestRate(5);
    a4.display();
    cout<<"Name : "<<a4.getName()<<endl;


    return 0;
}
