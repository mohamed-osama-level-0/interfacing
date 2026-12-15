
#define F_CPU 16000000UL

#include <util/delay.h>
#include "../../Service/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_interface.h"
#include "CLCD_interface.h"

void CLCD_Init(CLCD_Config_t *lcd) {

	//Set data port and control pins direction as outputs
	DIO_VoidSetPortDirection(lcd->DataPort, DIO_PORT_OUTPUT);
	DIO_VoidSetPinDirection(lcd->CtrlPort, lcd->RS_Pin, DIO_OUTPUT);
	DIO_VoidSetPinDirection(lcd->CtrlPort, lcd->RW_Pin, DIO_OUTPUT);
	DIO_VoidSetPinDirection(lcd->CtrlPort, lcd->E_Pin,  DIO_OUTPUT);

	// wait after power on
    _delay_ms(40);
    
    // Function Set
    CLCD_SendCommand(lcd, CLCD_CMD_FUNCTION_SET_8BIT);
    _delay_us(50);
    
    // Display ON/OFF Control
    CLCD_SendCommand(lcd, CLCD_CMD_DISPLAY_ON);
    _delay_us(50);
    
    // Display Clear
    CLCD_SendCommand(lcd, CLCD_CMD_CLEAR_DISPLAY);
    _delay_ms(2);
    
    // Entry Mode Set
    CLCD_SendCommand(lcd, CLCD_CMD_ENTRY_MODE_INC);
    _delay_us(50);
}

void CLCD_SendData(CLCD_Config_t *lcd, u8 data) {
	DIO_VoidSetPinValue(lcd->CtrlPort, lcd->RS_Pin, DIO_HIGH); // RS = 1 (Data Register)
	DIO_VoidSetPinValue(lcd->CtrlPort, lcd->RW_Pin, DIO_LOW); // RW = 0 (Write mode)
    
    DIO_VoidSetPortValue(lcd->DataPort, data);
    CLCD_SendEnablePulse(lcd);                    
}

void CLCD_SendCommand(CLCD_Config_t *lcd, u8 command) {
	DIO_VoidSetPinValue(lcd->CtrlPort, lcd->RS_Pin, DIO_LOW); // RS = 0 (Instruction Register)
	DIO_VoidSetPinValue(lcd->CtrlPort, lcd->RW_Pin, DIO_LOW); // RW = 0 (Write mode)
    
	DIO_VoidSetPortValue(lcd->DataPort, command);
    CLCD_SendEnablePulse(lcd);                      
}

void CLCD_SendEnablePulse(CLCD_Config_t *lcd) {
	DIO_VoidSetPinValue(lcd->CtrlPort, lcd->E_Pin, 1); // E = HIGH
    _delay_us(1);
    DIO_VoidSetPinValue(lcd->CtrlPort, lcd->E_Pin, 0); // E = LOW
    _delay_us(50);
}

void CLCD_SendString(CLCD_Config_t *lcd, char *str) {

	uint8_t position = 0;
    while (str[position] != '\0' && position < 16) {
        CLCD_SendData(lcd, str[position]);
        position++;
    }
}
