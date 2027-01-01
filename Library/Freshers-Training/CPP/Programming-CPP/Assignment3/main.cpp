#include"tool1.h"
#include"tool2.h"

#include<conio.h>

int main()
{
    cout<<TOOL1::calculate(4, 5)<<endl;
    cout<<TOOL2::calculate(4, 5)<<endl;

    getch();
    return 0;
}
