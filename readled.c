#include "stm32f10x.h"                  // Device header




void readled_Init(void)
{
	/*开启时钟*/
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);	//开启GPIOB的时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);	//开启GPIOB的时钟
	/*GPIO初始化*/
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_7|GPIO_Pin_4|GPIO_Pin_5|GPIO_Pin_6;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOB, &GPIO_InitStructure);					//将PB1和PB0引脚初始化为上拉输入
	
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_7|GPIO_Pin_6;
	GPIO_Init(GPIOA, &GPIO_InitStructure);	
}


uint8_t readled(uint8_t n)
{
	if(n==1)
	{
		if (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_4) == 0)		//如果PB1引脚电平为0
		{
			return 1;		//直接返回键码1
		}	
	}
	if(n==2)
	{
		if (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_5) == 0)		//如果PB0引脚电平为0
		{
			return 1;		//直接返回键码2
		}	
	}
	if(n==3)
	{
		if (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_6) == 0)		//如果PA5引脚电平为0
		{
			return 1;		//直接返回键码3
		}	
	}
	if (n==4)
	{
		if (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_7) == 0)		//如果PA4引脚电平为0
		{
			return 1;		//直接返回键码4
		}	
	}

	return 0;			//没有if成立，表示没有按键按下，默认返回0
}
