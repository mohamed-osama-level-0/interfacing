
#define FC16000000UL

#include "../../Service/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_interface.h"
#include "CLCD_interface.h"

void CLCD_Init(CLCD_Config_t *lcd) {
    // wait after power on
    Delay_ms(40);
    
    // Function Set
    CLCD_SendCommand(lcd, CLCD_CMD_FUNCTION_SET_8BIT);
    Delay_us(50);
    
    // Display ON/OFF Control
    CLCD_SendCommand(lcd, CLCD_CMD_DISPLAY_ON);
    Delay_us(50); 
    
    // Display Clear
    CLCD_SendCommand(lcd, CLCD_CMD_CLEAR_DISPLAY);
    Delay_ms(2);
    
    // Entry Mode Set
    CLCD_SendCommand(lcd, CLCD_CMD_ENTRY_MODE_INC);
    Delay_us(50);
}

void CLCD_SendData(CLCD_Config_t *lcd, u8 data) {
    DIO_SetPinValue(lcd->CtrlPort, lcd->RS_Pin, DIO_HIGH); // RS = 1 (Data Register)
    DIO_SetPinValue(lcd->CtrlPort, lcd->RW_Pin, DIO_LOW); // RW = 0 (Write mode)
    
    DIO_SetPortValue(lcd->DataPort, data);          
    CLCD_SendEnablePulse(lcd);                    
}

void CLCD_SendCommand(CLCD_Config_t *lcd, u8 command) {
    DIO_SetPinValue(lcd->CtrlPort, lcd->RS_Pin, DIO_LOW); // RS = 0 (Instruction Register)
    DIO_SetPinValue(lcd->CtrlPort, lcd->RW_Pin, DIO_LOW); // RW = 0 (Write mode)
    
    DIO_SetPortValue(lcd->DataPort, command);      
    CLCD_SendEnablePulse(lcd);                      
}

void CLCD_SendEnablePulse(CLCD_Config_t *lcd) {
    DIO_SetPinValue(lcd->CtrlPort, lcd->E_Pin, 1); // E = HIGH
    Delay_us(1);                                  
    DIO_SetPinValue(lcd->CtrlPort, lcd->E_Pin, 0); // E = LOW 
    Delay_us(50);                                  
}
