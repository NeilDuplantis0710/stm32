

 
  

#ifndef __USER_DISKIO_H
#define __USER_DISKIO_H

#ifdef __cplusplus
 extern "C" {
#endif 







extern Diskio_drvTypeDef  USER_Driver;

#define CT_MMC		0x01		
#define CT_SD1		0x02		
#define CT_SD2		0x04		
#define CT_SDC		(CT_SD1|CT_SD2)	
#define CT_BLOCK	0x08		

   
#ifdef __cplusplus
}
#endif

#endif 


