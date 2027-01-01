#include<stdio.h>
#include<stdint.h>
#include<stdlib.h>

typedef struct
{
    uint8_t Gpio_ID;
	uint8_t Gpio_Speed;
	uint8_t Gpio_dir;
	uint8_t Gpio_PU_PD;
} Gpio_Typedef;

void GPIO_init(Gpio_Typedef *gpio_ptr)
{
    if(gpio_ptr->Gpio_ID==0x01)
    {
        printf("init GPIO 1\n");
    }
    else if(gpio_ptr->Gpio_ID==0x02)
    {
        printf("init GPIO 2\n");
    }
}

int main()
{
    Gpio_Typedef gpio_init_struct;
    gpio_init_struct.Gpio_ID = 0x01;
    gpio_init_struct.Gpio_Speed = 0x05;

    GPIO_init(&gpio_init_struct);

    return 0;
}

//typedef struct
//{
//    char ID[10];
//    int age;
//    char mobileNo[15];
//} EmpInfo;
//
//void main()
//{
//    EmpInfo myEmpInfo;
//    myEmpInfo.ID = "3151415";     // error
//    myEmpInfo.age = 21;
//    myEmpInfo.mobileNo = "8285444609";    // error
//}
