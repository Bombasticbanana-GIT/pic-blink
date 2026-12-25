#include <xc.h>

#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

void main(void)
{
    TRISB = 0x00;
    PORTB = 0x00;

    while(1)
    {
        PORTB = 0b00000001;
        __delay_ms(5000);

        PORTB = 0b00000100;
        __delay_ms(5000);

        PORTB = 0b00000010;
        __delay_ms(2000);
    }
}