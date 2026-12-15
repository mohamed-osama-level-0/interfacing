/* ************* layer : HAL ****************
Document name : CLCD_interface.h
Author        : Mohamed Osama
Date          : 13/12/2026
Description   : Character LCD interface Model LMB161A
 */

 #ifndef CLCD_INTERFACE_H
 #define CLCD_INTERFACE_H

#include "../../Service/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_interface.h"

#define CLCD_CMD_CLEAR_DISPLAY      0x01  // 0b0000000001
#define CLCD_CMD_RETURN_HOME        0x02  // 0b000000001
#define CLCD_CMD_ENTRY_MODE_INC     0x06  // 0b00000001(I/D)(Sh)
#define CLCD_CMD_DISPLAY_ON         0x0C  // 0b0000001(D)(C)(B)
#define CLCD_CMD_FUNCTION_SET_8BIT  0x38  // 0b00001(DL)(N)(F)

typedef struct {
    u8 DataPort;   
    u8 CtrlPort;   
    u8 RS_Pin;     
    u8 RW_Pin;     
    u8 E_Pin;    
} CLCD_Config_t;


void CLCD_Init(CLCD_Config_t *lcd);
void CLCD_SendCommand(CLCD_Config_t *lcd, u8 command);
void CLCD_SendData(CLCD_Config_t *lcd, u8 data);
void CLCD_SetCursor(CLCD_Config_t *lcd, u8 position); 
void CLCD_SendString(CLCD_Config_t *lcd, char *str);

 #endif