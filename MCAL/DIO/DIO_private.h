/* ************* layer : MCAL ****************
Document name : DIO_private.h
Date          : 11/7/2026
Author        : Mohamed Osama
Description   : Define regestires lacation for ATmega32
Notes         :
 */

#ifndef DIO_PRIVATE_H
#define DIO_PRIVATE_H

#include "../../Service/STD_TYPES.h"

// I/O regestires for PORTA
#define PORTA  (*((volatile u8 *)0x3B))
#define DDRA   (*((volatile u8 *)0x3A))
#define PINA   (*((volatile u8 *)0x39))

// I/O regestires for PORTB
#define PORTB  (*((volatile u8 *)0x38))
#define DDRB   (*((volatile u8 *)0x37))
#define PINB   (*((volatile u8 *)0x36))

// I/O regestires for PORTC
#define PORTC  (*((volatile u8 *)0x35))
#define DDRC   (*((volatile u8 *)0x34))
#define PINC   (*((volatile u8 *)0x33))

// I/O regestires for PORTD
#define PORTD  (*((volatile u8 *)0x32))
#define DDRD   (*((volatile u8 *)0x31))
#define PIND   (*((volatile u8 *)0x30))

#endif