/*
 * Powerswitch.c
 *
 * Created: 09.11.2026 16:34:04
 * Author : e5Isteni
 */ 

#include <avr/io.h>


int main(void)
{DDRK &= ~(1<<6);
 PORTK &= ~(1<<6);
 DDRA |= (1<<4);
    /* Replace with your application code */
    while (1) 
    {if (PORTK & (1<<6));
    {PORTA |= (1<<4);
    }
    else (PORTA &= ~(1<<4));
    }
}
