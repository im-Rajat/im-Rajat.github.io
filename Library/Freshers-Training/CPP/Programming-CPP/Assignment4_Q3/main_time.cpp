#include <iostream>
#include<time.h>
#include<Windows.h>
using namespace std;

void wait(long long int waitTime)
{
    int prev_Time  = time(NULL);
    while((time(NULL)-prev_Time) < waitTime)
    {
        Sleep(1);//makes program sleep for 1 seconds
    }
}


int main()
{
    cout<<"waiting..."<<endl;
    wait(10);
    cout<<"wait is over!!"<<endl;
    return 0;
}
