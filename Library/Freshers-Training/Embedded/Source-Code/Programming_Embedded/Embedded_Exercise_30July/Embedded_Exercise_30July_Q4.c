#include<stdio.h>

int main()
{
    unsigned int n = 0x12345678;
    char *c = (char*) &n;

    printf("*c = 0x%x\n", *c);
    if(*c==0x78)
    {
        printf("Little Endian\n");
    }
    else if(*c==0x12)
    {
        printf("Big Endian\n");
    }

    getch();
    return 0;
}
