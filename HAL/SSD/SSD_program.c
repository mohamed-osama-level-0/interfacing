/* ************* layer : HAL ****************
Document name : SSD_program.c
Author        : Mohamed Osama
Date          : 11/12/2026
Description   : 7-segment display driver implementation
 */

#include "../../Service/STD_TYPES.h"
#include "../../MCAL/DIO/DIO_interface.h"
#include "SSD_private.h"
#include "SSD_interface.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

void SSD_voidInit(const SSD_t *copy_pSsd)
{
    if ((copy_pSsd == NULL) || (copy_pSsd->DataPort > DIO_PORTD) ||
        (copy_pSsd->EnablePort > DIO_PORTD) || (copy_pSsd->EnablePin > DIO_PIN7))//errors handling (pointer creation or undefined user behavoir)
    {
        return;
    }

    DIO_VoidSetPortDirection(copy_pSsd->DataPort, DIO_PORT_OUTPUT);
    DIO_VoidSetPinDirection(copy_pSsd->EnablePort, copy_pSsd->EnablePin, DIO_OUTPUT);
    SSD_voidDisable(copy_pSsd);
}

void SSD_voidEnable(const SSD_t *copy_pSsd)
{
    if ((copy_pSsd == NULL) || (copy_pSsd->EnablePort > DIO_PORTD) ||
        (copy_pSsd->EnablePin > DIO_PIN7))//errors handling (pointer creation or undefined user behavoir)
    {
        return;
    }

    if (copy_pSsd->Type == SSD_COMMON_CATHODE)
    {
        DIO_VoidSetPinValue(copy_pSsd->EnablePort, copy_pSsd->EnablePin, DIO_LOW);
    }
    else if (copy_pSsd->Type == SSD_COMMON_ANODE)
    {
        DIO_VoidSetPinValue(copy_pSsd->EnablePort, copy_pSsd->EnablePin, DIO_HIGH);
    }
}

void SSD_voidDisable(const SSD_t *copy_pSsd)
{
    if ((copy_pSsd == NULL) || (copy_pSsd->EnablePort > DIO_PORTD) ||
        (copy_pSsd->EnablePin > DIO_PIN7))//errors handling (pointer creation or undefined user behavoir)
    {
        return;
    }

    if (copy_pSsd->Type == SSD_COMMON_CATHODE)
    {
        DIO_VoidSetPinValue(copy_pSsd->EnablePort, copy_pSsd->EnablePin, DIO_HIGH);
    }
    else if (copy_pSsd->Type == SSD_COMMON_ANODE)
    {
        DIO_VoidSetPinValue(copy_pSsd->EnablePort, copy_pSsd->EnablePin, DIO_LOW);
    }
}

void SSD_voidDisplayNumber(const SSD_t *copy_pSsd, u8 copy_u8Number)
{
    if ((copy_pSsd == NULL) || (copy_pSsd->DataPort > DIO_PORTD) || (copy_u8Number > 9))//errors handling (pointer creation or undefined user behavoir)
    {
        return;
    }

    if (copy_pSsd->Type == SSD_COMMON_CATHODE)
    {
        DIO_VoidSetPortValue(copy_pSsd->DataPort, SSD_u8Numbers[copy_u8Number]);
    }
    else if (copy_pSsd->Type == SSD_COMMON_ANODE)
    {
        DIO_VoidSetPortValue(copy_pSsd->DataPort, (u8)(~SSD_u8Numbers[copy_u8Number]));
    }
}