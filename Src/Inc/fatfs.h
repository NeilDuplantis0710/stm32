


#ifndef __fatfs_H
#define __fatfs_H
#ifdef __cplusplus
 extern "C" {
#endif

#include "ff.h"
#include "ff_gen_drv.h"
#include "user_diskio.h" 





extern uint8_t retUSER; 
extern char USERPath[4]; 
extern FATFS USERFatFS; 
extern FIL USERFile; 

void MX_FATFS_Init(void);




#ifdef __cplusplus
}
#endif
#endif 


