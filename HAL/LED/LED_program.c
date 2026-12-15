/* ************* layer : HAL ****************
Document name : LED_program.c
Author        : Mohamed Osama
Date          : 11/12/2026
Description   : LED driver implementation
Return codes  : 0 -> Success
                1 -> NULL pointer error
                2 -> Invalid Port or Pin
                3 -> Invalid ActiveState
 */

#include <stdio.h> //for NULL definition 

#include "../../Service/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_interface.h"
#include "LED_interface.h"


u8 LED_u8Init(LED_Config *copy_pLed)
{
    u8 local_u8ErrorState = 0;

    if (copy_pLed == NULL) //pointer creation faild 
    {
        local_u8ErrorState = 1;
    }
    else if ((copy_pLed->u8Port > DIO_PORTD) || (copy_pLed->u8Pin > DIO_PIN7)) //user input error
    {
        local_u8ErrorState = 2;
    }
    else if ((copy_pLed->ActiveState != LED_ACTIVE_LOW) && (copy_pLed->ActiveState != LED_ACTIVE_HIGH)) //segmentation faild error
    {
        local_u8ErrorState = 3;
    }
    else
    {
        DIO_VoidSetPinDirection(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_OUTPUT);

        /* Start with the LED turned OFF */
        if (copy_pLed->ActiveState == LED_ACTIVE_HIGH)
        {
            DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_LOW);
        }
        else
        {
            DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_HIGH);
        }
    }

    return local_u8ErrorState;
}

u8 LED_u8TurnOn(LED_Config *copy_pLed)
{
    u8 local_u8ErrorState = 0;

    if (copy_pLed == NULL)
    {
        local_u8ErrorState = 1;
    }
    else if ((copy_pLed->u8Port > DIO_PORTD) || (copy_pLed->u8Pin > DIO_PIN7))
    {
        local_u8ErrorState = 2;
    }
    else if (copy_pLed->ActiveState == LED_ACTIVE_HIGH)
    {
        DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_HIGH);
    }
    else if (copy_pLed->ActiveState == LED_ACTIVE_LOW)
    {
        DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_LOW);
    }
    else
    {
        local_u8ErrorState = 3;
    }

    return local_u8ErrorState;
}

u8 LED_u8TurnOff(LED_Config *copy_pLed)
{
    u8 local_u8ErrorState = 0;

    if (copy_pLed == NULL)
    {
        local_u8ErrorState = 1;
    }
    else if ((copy_pLed->u8Port > DIO_PORTD) || (copy_pLed->u8Pin > DIO_PIN7))
    {
        local_u8ErrorState = 2;
    }
    else if (copy_pLed->ActiveState == LED_ACTIVE_HIGH)
    {
        DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_LOW);
    }
    else if (copy_pLed->ActiveState == LED_ACTIVE_LOW)
    {
        DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_HIGH);
    }
    else
    {
        local_u8ErrorState = 3;
    }

    return local_u8ErrorState;
}

u8 LED_voidToggle(const LED_Config *copy_pLed)
{
    u8 local_u8ErrorState = 0;
    u8 local_u8PinValue = 0;

    if (copy_pLed == NULL)
    {
        local_u8ErrorState = 1;
    }
    else if ((copy_pLed->u8Port > DIO_PORTD) || (copy_pLed->u8Pin > DIO_PIN7))
    {
        local_u8ErrorState = 2;
    }
    else
    {
        local_u8PinValue = DIO_u8GetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin);

        if (local_u8PinValue == DIO_LOW)
        {
            DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_HIGH);
        }
        else
        {
            DIO_VoidSetPinValue(copy_pLed->u8Port, copy_pLed->u8Pin, DIO_LOW);
        }
    }

    return local_u8ErrorState;
}