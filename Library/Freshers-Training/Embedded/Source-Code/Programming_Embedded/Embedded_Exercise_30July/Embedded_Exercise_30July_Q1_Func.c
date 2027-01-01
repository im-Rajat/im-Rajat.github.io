#include<stdio.h>

int main()
{

//    const int var = 9;
//	int *ptr = &var;			// or *(int *)&var = 8;
//    *ptr = 8;
//
//    printf("%d\n\n", var);

    char a[] = "123,456,789,1011 \r\n";
    printf("String = %s\n", a);

    int n = strlen(a);
    printf("Length = %d\n", n);

    char *c = strchr(a, ',');
    int i=0;
    while(c!=NULL)
    {
        c = strchr(a, ',');
        if(c!=NULL)
        {
            *c = '\n';
        }
    }
    printf("String after Modification : \n%s\n", a);

    getch();
    return 0;
}
