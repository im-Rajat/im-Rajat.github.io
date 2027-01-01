#include "Accounts.h"

void Accounts::Initialize(int accountNumber, string name, double balance)
{
    AccountNumber=accountNumber;
    Name=name;
    Balance=balance;
}

void Accounts::Display()
{
    cout<<"Account Number: "<<AccountNumber<<endl;
    cout<<"Name: "<<Name<<endl;
    cout<<"Balance: "<<Balance<<endl;
}
