#include "tim.h"

/*TIM2EN: TIM2 clock enable
Set and cleared by software.
0: TIM2 clock disabled
1: TIM2 clock enabled*/
#define TIM2EN		(1U<<0)
//control register 1 (TIMx_CR1) CEN --> counter enable
#define CR1_CEN		(1U<<0)

void tim2_1hz_init(void)
{
	/* Enable clock access to tim2*/

	RCC->APB1ENR |=TIM2EN;

	/*Set a prescaler value*/
	TIM2->PSC =1600-1;

	/*Set Auto-Reload Value*/
	TIM2->ARR = 10000 -1;

	/*Clear counter*/
	TIM2->CNT =0;

	/*Enable Timer*/
	TIM2->CR1 =CR1_CEN;



}
