#include<stdio.h>

int main()
{
    char a[] = "123,456,789,1011 \r\n";
    printf("String = %s\n", a);

    int n = strlen(a);
    printf("Length = %d\n", n);

    int i;
    //for(i=0;a[i]!='\0';i++)
    for(i=0;i<n;i++)
    {
        if(a[i]==',')
        {
            a[i] = '\n';
        }
    }
    printf("String after Modification : \n%s\n", a);

    getch();

    return 0;
}
