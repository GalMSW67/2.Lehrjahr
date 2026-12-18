/*
 * Klassenzimmer_Prüfung.c
 *
 * Created: 30.11.2026 13:32:14
 * Author : e5Isteni
 */ 

#include <avr/io.h>


#define   LICHTZUGANG DDRA
#define   SCHALTER_MODI DDRK
#define   OUT_PA6 0b01000000
#define   OUT_PA7 0b10000000
#define   IN_PC0 0b00000001
#define   IN_PC1 0b00000010
#define   ALL_OUTPUT 0xFF
#define   ALL_INPUT 0x00

int main(void)
{
  
  LICHTZUGANG = ALL_OUTPUT;
  SCHALTER_MODI = ALL_INPUT;
  
    /* Replace with your application code */
    while (1) 
    { //Eingabe
      
      
      
      
      
      //Verarbeitung
      
      
      
      
      
      
      //Ausgang
      if (PINC&(1<<0))
      {PORTA = PORTA | 0b11000000;
      } 
      else
      {PORTA = PORTA & 0b00111111;
      }
    }
}

