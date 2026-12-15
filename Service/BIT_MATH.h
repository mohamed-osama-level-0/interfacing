/* ************* layer : Service ****************
Document name : BIT_MATH.h
Date          : 11/7/2026
Author        : Mohamed Osama
Description   : Define bit manipulation macros
Notes         :
 */

#ifndef BIT_MATH_H
#define BIT_MATH_H

#define SET_BIT(VAR, BIT)    ((VAR) |=  (1 << (BIT)))
#define CLR_BIT(VAR, BIT)    ((VAR) &= ~(1 << (BIT)))
#define TOGGLE_BIT(VAR, BIT) ((VAR) ^=  (1 << (BIT)))
#define GET_BIT(VAR, BIT)    (((VAR) >> (BIT)) & 1)

#endif