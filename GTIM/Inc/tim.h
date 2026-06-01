#include "stm32f4xx.h"

#ifndef TIM_H_
#define TIM_H_

/*When the timer overflows or reaches the auto-reload
value, this flag is set, indicating a UEV.*/
#define SR_UIF	(1U<<0)

void tim2_1hz_init(void);

#endif
