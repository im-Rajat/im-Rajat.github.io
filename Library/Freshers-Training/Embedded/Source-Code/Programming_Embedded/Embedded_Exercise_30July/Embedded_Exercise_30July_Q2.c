#include<stdio.h>

int main()
{
//    char a;
//    printf("Enter Char : ");        // space before %c
//    scanf(" %c", &a);
//    printf("Char : %c\n", a);

    int x;
    printf("Enter 1 for atoi and Enter 2 for itoa : ");
    scanf("%d", &x);

    if(x==1)
    {
        int l;
        printf("Enter Max Length of String : ");
        scanf("%d", &l);
        printf("Max Length of String : %d\n", l);

        char s[l];
        printf("Enter String : ");
        scanf(" %s", &s);
        printf("String : %s\n", s);



        int num;
        num = atoi(s);
        printf("Number : %d", num);
    }
    else if(x==2)
    {
        int l;
        printf("Enter Max Length of Number : ");
        scanf("%d", &l);
        printf("Max Length of Number : %d\n", l);

        int n;
        printf("Enter Number : ");
        scanf("%d", &n);
        printf("Number : %d\n", n);

        char s[n];
        itoa(n, s, 10);
        printf("String : %s\n", s);
    }

    getch();

    return 0;
}
