#include <iostream>
using namespace std;

void PrintSum();
int Sum(int, int);

int x;
int a;

int main()
{
    int x = 5;

    cout<<::x<<endl;

    PrintSum();
    return 0;

}

int Sum(int x, int y)
{
    return x+y;
}

