#include <LPC21xx.h>

#include "4bit_lcd.h"
#include "ADC.H"
#include "UART0.H"
#include "ESP01.H"

int main(void)
{
    LCD_INIT();

    ADC_Init();

    UART0_Init();

    while (!ESP01_Init());

    while (1)
    {
        ESP01_SendSensorData();
    }
}


