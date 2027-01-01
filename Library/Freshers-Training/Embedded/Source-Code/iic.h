#ifndef 	__H_IIC
#define 	__H_IIC
#include    "stdbool.h"
#define IMU_Bit_BANG
#if 1
#define SCL_H         GPIO_SetBits(GPIOB, GPIO_Pin_6)//(GPIOB->BSRRL = GPIO_Pin_6)
#define SCL_L         GPIO_ResetBits(GPIOB, GPIO_Pin_6)//(GPIOB->BSRRH  = GPIO_Pin_6)

#define SDA_H         GPIO_SetBits(GPIOB, GPIO_Pin_7)//(GPIOB->BSRRL = GPIO_Pin_7)
#define SDA_L         GPIO_ResetBits(GPIOB, GPIO_Pin_7)//(GPIOB->BSRRH  = GPIO_Pin_7)

#define SCL_read      GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_6)//(GPIOB->IDR  & GPIO_Pin_6)
#define SDA_read      GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_7)//(GPIOB->IDR  & GPIO_Pin_7)
#endif

void I2C_GPIO_DeInit(void);
void I2C_GPIO_Config(void);
void I2C_delay(void);
void delay5ms(void);
bool I2C_Start(void);
void I2C_Stop(void);
void I2C_Ack(void);
void I2C_NoAck(void);
bool I2C_WaitAck(void);
void I2C_SendByte(uint8_t SendByte);
unsigned char I2C_RadeByte(void);

#endif
