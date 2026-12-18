/*
 * Buero-Anzeige und Steuerung.c
 *
 * Created: 23.11.2026 15:33:54
 * Author : e5Isteni
 */ 

#include <avr/io.h>
#include <stdbool.h>
#define ALL_OUTPUT (0xFF)
#define ALL_INPUT (0x00)
#define DDRB_IN_OUT (11011000)

int main(void)
{ DDRC = ALL_INPUT ;
  DDRB = DDRB_IN_OUT ;
  DDRA = ALL_OUTPUT ;
  
  //Innen Inputs
  
  bool inEintretenPC0 = false ;
  bool inTelefonPC7 = false ;
  bool inMailPC6 = false;
  
  //Innen Outputs
  bool outEintretenPA0 = false ;
  bool outWartenPA1 = false ;
  bool outKlingelPA7 = false ;
  bool outTelefonPA4 = false ;
  bool outMailPA5 = false ;
  
  //Aussen Inputs
  bool inKlingelPB0 = false ;
  
  //Innen Outputs
  bool outEintretenPB7 = false ;
  bool outWartenPB6 = false ;
  bool outMailPB4 = false ;

  
  
  
    /* Replace with your application code */
    while (1) 
    {
        
        
        
        //Eingabe
        
        
        
        
        
        
        
        
        
        //Verarbeitung
        
        
        
        
        
        
        
        
        
        //Ausgabe
        
        
        
        
        
        
        
        
        
    }
}

