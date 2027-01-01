#include<stdio.h>

int main()
{
//    char c;
//    printf("Enter Character : ");
//    scanf("%c", &c);
//    printf("Character : %c\n", c);

    int n;
    printf("Enter Length : ");
    scanf("%d", &n);
    printf("Length : %d\n", n);

    char a[n];
    printf("Enter String : ");
    scanf("%s", &a);
    printf("String : %s\n", a);

    char c;
    printf("Enter Character : ");
    scanf(" %c", &c);
    printf("Character : %c\n", c);

    int count=0, i;
    for(i=0;i<n;i++)
    {
        if(a[i]==c)
        {
            count++;
        }
    }
    printf("Count : %d\n", count);

    int n2 = n+count;
    char a2[n2];

    int j;
    for(j=-1,i=-1;i<n&&j<n2;)
    {
        i++;
        j++;
        if(a[i]!=c)
        {
            a2[j]=a[i];
        }
        //else if(a[i]==c)
        else
        {
            a2[j] = '\\';     // '\' = 92 in decimal
            j++;
            a2[j] = a[i];
        }
    }
    printf("New String : %s\n", a2);

    getch();
    return 0;
}
