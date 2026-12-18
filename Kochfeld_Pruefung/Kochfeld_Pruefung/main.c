/*
 * Kochfeld_Pruefung.c
 *
 * Created: 16.12.2026 13:58:14
 * Author : e5Isteni
 */ 

#include <avr/io.h>
#include <stdbool.h>
#include <stdint.h>

//Hardwareregister
#define DDR_LED                                 DDRA
#define DDR_SCHALTER                            DDRK
#define PORT_LED                                PORTA
#define PORT_SCHALTER                           PORTK
#define PORT_IN_SCHALTER                        PINK

//Hardwarekonfiguration
#define ALL_INPUT                               0b00000000
#define ALL_OUTPUT                              0b11111111

//Input-Masken
#define IN_MASKE_ONOFF_SCHALTER                 0b00000001
#define IN_MASKE_TEMP_SCHALTER                  0b00000100
#define IN_MASKE_HEIZSTUFE1_SCHALTER            0b00010000
#define IN_MASKE_HEIZSTUFE2_SCHALTER            0b00100000
#define IN_MASKE_HEIZSTUFE3_SCHALTER            0b01000000
#define IN_MASKE_HEIZSTUFE45_SCHALTER           0b10000000  

//Output-Masken
#define OUT_MASKE_POWER_LED                     0b00000001
#define OUT_MASKE_WARN_HOT_LED                  0b00000010
#define OUT_MASKE_HEIZSTUFE1_LED                0b00001000
#define OUT_MASKE_HEIZSTUFE2_LED                0b00010000
#define OUT_MASKE_HEIZSTUFE3_LED                0b00100000            
#define OUT_MASKE_HEIZSTUFE4_LED                0b01000000
#define OUT_MASKE_HEIZSTUFE5_LED                0b10000000





int main(void)
{
    //In Variablen
    uint8_t inSchalter = 0;
    uint8_t inTemp = 0;
    uint8_t inStufe1 = 0;
    uint8_t inStufe2 = 0;
    uint8_t inStufe3 = 0;
    uint8_t inStufe45 = 0;
    
    //Out Variablen
    bool outPower = false;
    bool outWarnLED = false;
    bool outStufe1 = false;
    bool outStufe2 = false;
    bool outStufe3 = false;
    bool outStufe4 = false;
    bool outStufe5 = false;
    
   
   
    //Hardware initialisieren
    DDR_LED = ALL_OUTPUT
    DDR_SCHALTER = ALL_INPUT
    
    
    
    //Eingabe
    
    
    
    if (PINK = 0b00000001)
    {
        PORTA = 0b00000001;
    }
    
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   
}

