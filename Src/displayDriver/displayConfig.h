

#ifndef DISPLAYCONFIG_H
#define	DISPLAYCONFIG_H




#include <boards/miniM4forSTM32.h>



#define REV_DATE 230519



#define RGB888
    
    
    
    



#define DISPLAY_WIDTH           (96)
#define DISPLAY_HEIGHT          (64)



#define PANEL_WIDTH             (32)
#define PANEL_HEIGHT            (64)
#define NUM_OF_SELECTION_BITS   (3)
#define NUM_OF_SUBPANELS        (4) 

#define USE_EXTERNAL_DELAY_FN	(0)
	
	
#if (USE_EXTERNAL_DELAY_FN)
	#define DELAY_MS(MS) delay_ms(MS) 
#endif



#define USE_SD_CARD				(1)
	
	



#define REFRESH_MODE			(2)
	
	
	
#if (REFRESH_MODE)
    #define REFRESH_RATE        (120)  	  
#endif

#endif	

