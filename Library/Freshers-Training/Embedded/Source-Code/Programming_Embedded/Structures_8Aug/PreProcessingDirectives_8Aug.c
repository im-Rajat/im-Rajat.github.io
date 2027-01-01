#include<stdio.h>

#define MAX 50
#define MUL(a, b) a*b
#define MULTIPLY(a, b) (a)*(b)

#define STM32F104

#ifdef STM32F103
    #error "STM32F103"
#elif defined STM32F104
    #error "STM32F104"
#else
    #error No Controller Selected"
#endif // STM32F103

int main()
{
    printf("%d\n", MAX);
    printf("%d\n", MUL(5+10, 10+6));
    printf("%d\n", MULTIPLY(5+10, 10+6));

    getch();
    return 0;
}
