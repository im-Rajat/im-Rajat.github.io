#include<stdio.h>

int func(int (*add)(int, int), int a, int b)
{
    return add(a, b);
}

int add(int a, int b)
{
    return a+b;
}

int main()
{
    // Passing Function in a Function
    printf("Passing Function in a Function\n");
    printf("%d\n", func(add,5,16));


    // Call Function using Pointer
    printf("Call Function using Pointer\n");
    int (*p1)(int, int);
    p1 = add;

    //int (*p1)(int, int) = &add;        //same as above 2 statement
    //int (*p1)(int, int) = add;          //same as above statement

    printf("%d\n", (*p1)(5,4));


    // Using Array of Pointer
    printf("Using Array of Pointer\n");
    int *arr[5];
    int a = 0, b = 1, c = 2, d = 3, e = 4;

    arr[0] = &a;
    arr[1] = &b;
    arr[2] = &c;
    arr[3] = &d;
    arr[4] = &e;

    int i;
    for(i = 0; i < 5; i++)
    {
        printf("%d %d\n", arr[i], *arr[i]);
    }
}
