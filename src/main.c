
#include "stm8s.h"
#include "delay.h"

void main(void)
{
    CLK_HSIPrescalerConfig(CLK_PRESCALER_HSIDIV1);

    GPIO_Init(GPIOE, GPIO_PIN_4, GPIO_MODE_IN_PU_NO_IT);

    GPIO_Init(GPIOC, GPIO_PIN_5, GPIO_MODE_OUT_PP_LOW_FAST);

    GPIO_WriteLow(GPIOC, GPIO_PIN_5);

    while (1)
    {
        if (GPIO_ReadInputPin(GPIOE, GPIO_PIN_4) == RESET)
        {
            delay_ms(20);

            if (GPIO_ReadInputPin(GPIOE, GPIO_PIN_4) == RESET)
            {
                while (GPIO_ReadInputPin(GPIOE, GPIO_PIN_4) == RESET)
                {
                }

                delay_ms(20);

                if (GPIO_ReadInputPin(GPIOE, GPIO_PIN_4) != RESET)
                {
                    GPIO_WriteReverse(GPIOC, GPIO_PIN_5);
                }
            }
        }
    }
}
