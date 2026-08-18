
#ifndef BOARDS_MINI32FORPIC32MX_H_
#define BOARDS_MINI32FORPIC32MX_H_

#include <p32xxxx.h>

#define BOARD_NAME "MINI_32_FOR_PIC32MX"



#define SYS_FREQ 80000000L      
#define PCLK     (SYS_FREQ/2)   



#define DATA_LED(bit) LATDbits.LATD6=bit 





#define R1(bit)      LATDbits.LATD1=bit
#define G1(bit)      LATDbits.LATD2=bit
#define B1(bit)      LATDbits.LATD10=bit


#define R2(bit)      LATDbits.LATD9=bit
#define G2(bit)      LATDbits.LATD3=bit
#define B2(bit)      LATDbits.LATD8=bit


#define R3(bit)      LATEbits.LATE5=bit
#define G3(bit)      LATEbits.LATE6=bit
#define B3(bit)      LATEbits.LATE4=bit


#define R4(bit)      LATEbits.LATE3=bit
#define G4(bit)      LATEbits.LATE7=bit
#define B4(bit)      LATEbits.LATE2=bit


#define A(bit)       LATFbits.LATF1=bit
#define B(bit)       LATBbits.LATB7=bit
#define C(bit)       LATFbits.LATF0=bit
#define D(bit)       LATBbits.LATB6=bit


#define CLK_HIGH     LATBbits.LATB14=1
#define CLK_LOW      LATBbits.LATB14=0
#define LAT_HIGH     LATDbits.LATD0=1
#define LAT_LOW      LATDbits.LATD0=0
#define OE_HIGH      LATBbits.LATB15=1
#define OE_LOW       LATBbits.LATB15=0






#define DATA_LED_IO TRISDbits.TRISD6=0


#define R1_IO   TRISDbits.TRISD1=0  
#define G1_IO   TRISDbits.TRISD2=0  
#define B1_IO   TRISDbits.TRISD10=0 

#define R2_IO   TRISDbits.TRISD9=0  
#define G2_IO   TRISDbits.TRISD3=0  
#define B2_IO   TRISDbits.TRISD8=0  

#define R3_IO   TRISEbits.TRISE5=0  
#define G3_IO   TRISEbits.TRISE6=0  
#define B3_IO   TRISEbits.TRISE4=0  

#define R4_IO   TRISEbits.TRISE3=0  
#define G4_IO   TRISEbits.TRISE7=0  
#define B4_IO   TRISEbits.TRISE2=0  

#define A_IO    TRISFbits.TRISF1=0  
#define B_IO    TRISBbits.TRISB7=0  
#define C_IO    TRISFbits.TRISF0=0  
#define D_IO    TRISBbits.TRISB6=0  

#define CLK_IO  TRISBbits.TRISB14=0 
#define LAT_IO  TRISDbits.TRISD0=0  
#define OE_IO   TRISBbits.TRISB15=0 





#define SD_SPI_CHANNEL      SPI_CHANNEL2
#define SPIBUF              SPI2BUF
#define SPIBRG              SPI2BRG
#define SPISTATbits         SPI2STATbits   
#define SPICONbits          SPI2CONbits

#define SD_CS_LOW           LATEbits.LATE0 = 0
#define SD_CS_HIGH          LATEbits.LATE0 = 1
       
#define SD_SPI_GO_SLOW()    {SPIBRG=(PCLK/(2*400000) - 1);}
#define SD_SPI_GO_FAST()    {SPIBRG=(PCLK/(2*10000000) - 1);}

#define SD_CS_IO            TRISEbits.TRISE0 = 0


#endif 
