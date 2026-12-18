/*
 * Klassenzimmer_Prüfung.c
 *
 * Created: 30.11.2026 13:32:14
 * Author : e5Isteni
 */ 

#include <avr/io.h>

#define   ALL_OUTPUT 0xFF
#define   ALL_INPUT 0x00

#define   LICHTZUGANG DDRA
#define   SCHALTER_MODI DDRK
#define   LAMPE DDRB


int main(void)
{
  
  LICHTZUGANG = ALL_OUTPUT;
  SCHALTER_MODI = ALL_INPUT;
  LAMPE = 0b00000101;
  
  

  
    /* Replace with your application code */
    while (1) 
    { 
      if (PINK&(1<<0))
      {
          if (PINK & (1<<1))
          {
              PORTA = PORTA & 0b10111111;
              PORTA = PORTA | 0b10000000;
              
              
          } 
          else
          {
              PORTA = PORTA | 0b11000000;
          }
      } 
      else
      {
          PORTA = PORTA & 0b00111111;
      }
      
      
      
      
     if (PINK&(1<<2))
    {
        PORTB = PORTB | 0b00000001;
    } 
    else
    {
        PORTB = PORTB & 0b11111110;
    }
    
    
    
    if (PINK&(1<<3))
    {
        PORTB =  PORTB | 0b00000100;
    }
    else
    {
        PORTB = PORTB & 0b11111011;
    }
    
    if (PINB&(1<<2))
    {
       PORTB =  PORTB | 0b00000100; 
    }
    
    
  
  
  
  
  
    
    
    
    
    
    }
   
}

