/*
 * Aufgabe LED.c
 *
 * Created: 12.11.2026 16:00:36
 * Author : e5Isteni
 */ 



#define F_CPU 16000000UL
#include <avr/io.h>
#include  <util/delay.h>


int main(void)
{ DDRA = 0xFF ; 
  DDRB = 0xFF ;
    while (1) {
        for (uint8_t i=0; i <11; i=i+1)
        {PORTA=10-i;
            PORTB=0xFF;
            _delay_ms(500);
            PORTB=0;
            _delay_ms(500);
        }
    }
}

