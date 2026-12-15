#include "../../Service/STD_TYPES.h"
#include "../../Service/BIT_MATH.h"
#include "DIO_interface.h"
#include "DIO_private.h"

void DIO_VoidSetPinDirection(u8 copy_u8Port, u8 copy_u8Pin, u8 copy_u8Direction)
{
    if (copy_u8Pin > 7)
    {
        //error
        return;
    }
    
    switch (copy_u8Port)
    {
        case DIO_PORTA:
            if (copy_u8Direction == DIO_INPUT)
            {
                CLR_BIT(DDRA, copy_u8Pin);
            }
            else
            {
                SET_BIT(DDRA, copy_u8Pin);
            }
            break;

        case DIO_PORTB:
            if (copy_u8Direction == DIO_INPUT)
            {
                CLR_BIT(DDRB, copy_u8Pin);
            }
            else
            {
                SET_BIT(DDRB, copy_u8Pin);
            }
            break;

        case DIO_PORTC:
            if (copy_u8Direction == DIO_INPUT)
            {
                CLR_BIT(DDRC, copy_u8Pin);
            }
            else
            {
                SET_BIT(DDRC, copy_u8Pin);
            }
            break;

        case DIO_PORTD:
            if (copy_u8Direction == DIO_INPUT)
            {
                CLR_BIT(DDRD, copy_u8Pin);
            }
            else
            {
                SET_BIT(DDRD, copy_u8Pin);
            }
            break;
        
        default:
            break;
    }
}

void DIO_VoidSetPinValue(u8 copy_u8Port, u8 copy_u8Pin, u8 copy_u8Value)
{
    if (copy_u8Pin > 7)
    {
        return;
    }

    switch (copy_u8Port)
    {
        case DIO_PORTA:
            if (copy_u8Value == DIO_LOW)
            {
                CLR_BIT(PORTA, copy_u8Pin);
            }
            else
            {
                SET_BIT(PORTA, copy_u8Pin);
            }
            break;

        case DIO_PORTB:
            if (copy_u8Value == DIO_LOW)
            {
                CLR_BIT(PORTB, copy_u8Pin);
            }
            else
            {
                SET_BIT(PORTB, copy_u8Pin);
            }
            break;

        case DIO_PORTC:
            if (copy_u8Value == DIO_LOW)
            {
                CLR_BIT(PORTC, copy_u8Pin);
            }
            else
            {
                SET_BIT(PORTC, copy_u8Pin);
            }
            break;

        case DIO_PORTD:
            if (copy_u8Value == DIO_LOW)
            {
                CLR_BIT(PORTD, copy_u8Pin);
            }
            else
            {
                SET_BIT(PORTD, copy_u8Pin);
            }
            break;

        default:
            break;
    }
}

u8 DIO_u8GetPinValue(u8 copy_u8Port, u8 copy_u8Pin)
{
    u8 local_u8Value = 0;

    if (copy_u8Pin > 7)
    {
        return 0;
    }

    switch (copy_u8Port)
    {
        case DIO_PORTA:
            local_u8Value = GET_BIT(PINA, copy_u8Pin);
            break;

        case DIO_PORTB:
            local_u8Value = GET_BIT(PINB, copy_u8Pin);
            break;

        case DIO_PORTC:
            local_u8Value = GET_BIT(PINC, copy_u8Pin);
            break;

        case DIO_PORTD:
            local_u8Value = GET_BIT(PIND, copy_u8Pin);
            break;

        default:
            break;
    }

    return local_u8Value;
}

void DIO_VoidSetPortDirection(u8 copy_u8Port, u8 copy_u8Direction)
{
	switch(copy_u8Port)
	{
		case DIO_PORTA: DDRA = copy_u8Direction; break;
		case DIO_PORTB: DDRB = copy_u8Direction; break;
		case DIO_PORTC: DDRC = copy_u8Direction; break;
		case DIO_PORTD: DDRD = copy_u8Direction; break;
		default 	  : break;
	}
}



void DIO_VoidSetPortValue(u8 copy_u8Port, u8 copy_u8Value)
{
	switch(copy_u8Port)
		{
			case DIO_PORTA: PORTA = copy_u8Value; break;
			case DIO_PORTB: PORTB = copy_u8Value; break;
			case DIO_PORTC: PORTC = copy_u8Value; break;
			case DIO_PORTD: PORTD = copy_u8Value; break;
			default 	  :			/*error*/	  break;
		}
}


u8 DIO_u8GetPortValue(u8 copy_u8Port, u8 copy_u8Pin)
{
	u8 local_u8Value = 0;

	switch(copy_u8Port)
			{
				case DIO_PORTA: local_u8Value = PINA; break;
				case DIO_PORTB: local_u8Value = PINB; break;
				case DIO_PORTC: local_u8Value = PINC; break;
				case DIO_PORTD: local_u8Value = PIND; break;
				default 	  :			/*error*/	      break;
			}
	return local_u8Value;
}
