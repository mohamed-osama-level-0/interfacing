#ifndef LED_INTERFACE_H
#define LED_INTERFACE_H
 
#include "../../Service/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_interface.h"

typedef enum
{
    LED_ACTIVE_LOW = 0,
    LED_ACTIVE_HIGH = 1
} ActiveState;

typedef struct
{
    u8 u8Port;
    u8 u8Pin;
    ActiveState ActiveState;
} LED_Config;

u8 LED_u8Init(LED_Config *copy_pLed);
u8 LED_u8TurnOn(LED_Config *copy_pLed);
u8 LED_u8TurnOff(LED_Config *copy_pLed);
u8 LED_voidToggle(const LED_Config *copy_pLed);


#endif
