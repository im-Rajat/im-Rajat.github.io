#include<iostream>
using namespace std;

int Sum(int, int);

extern int x;

void PrintSum()
{
    int x;
    x++;
    cout<<Sum(10, x);
}
