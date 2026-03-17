#include"stm32f401xe.h"
#include"stdint.h"

#define GPIOAEN (0X1UL<<0U)
#define MODER07_AF_0010 (0X2UL<<14U)
#define AFRL07_AF02_0010 (0X2UL<<28U)
#define PUPDR07_PULLDOWN (0X2UL<<14U)

#define TIM3EN (0X1UL<<1U)
#define CC2E_0001 (0X1UL<<4U)
#define CEN_0001 (0X1UL<<0U)
void TIMER3_PWM();
void TIMER3_PWM_DECREMENT();
void TIMER3_PWM_INCREMENT();

int main(){

	TIMER3_PWM();
	while(1){

		TIMER3_PWM_DECREMENT();
		TIMER3_PWM_INCREMENT();

	}
}
void TIMER3_PWM(){

	RCC-> AHB1ENR |= GPIOAEN;
	RCC-> APB1ENR |= TIM3EN;

	GPIOA-> MODER |= MODER07_AF_0010;
	GPIOA-> AFR[0] |= AFRL07_AF02_0010;
	GPIOA-> PUPDR |= PUPDR07_PULLDOWN;

	TIM3-> PSC = 16000 - 1;
	TIM3-> ARR = 100;
	TIM3-> CNT = 0;
	TIM3-> CCMR1 |= (0X6UL<<12U);
	TIM3->CCER |= CC2E_0001;
	TIM3->CR1 = CEN_0001;
}
void TIMER3_PWM_DECREMENT(){

	int i;
	TIM3-> CCR2 = 0;
	for(i=0; i<=100; i+=10){

		TIM3->CCR2 = i;
		while(!(TIM3->SR & TIM_SR_UIF));
		TIM3->SR &= ~TIM_SR_UIF;

	}
}
void TIMER3_PWM_INCREMENT(){

	int i;
	TIM3-> CCR2 = 100;
	for(i=100; i>=0; i-=10){

		TIM3->CCR2 = i;
		while(!(TIM3-> SR & TIM_SR_UIF));
		TIM3->SR &= ~ TIM_SR_UIF;

	}
}






