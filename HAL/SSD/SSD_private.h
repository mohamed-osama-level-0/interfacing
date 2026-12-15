/* ************* layer : HAL ****************
Document name : SSD_private.h
Author        : Mohamed Osama
Date          : 11/12/2026
Description   : 7-segment table (Common Cathode connection)
                Bit mapping: [dp g f e d c b a] -> [PIN7 .. PIN0]
 */

#ifndef SSD_PRIVATE_H
#define SSD_PRIVATE_H

#include "../../Service/STD_TYPES.h"

static const u8 SSD_u8Numbers[10] =
{
    0x3F, /* 0: 0b00111111 */
    0x06, /* 1: 0b00000110 */
    0x5B, /* 2: 0b01011011 */
    0x4F, /* 3: 0b01001111 */
    0x66, /* 4: 0b01100110 */
    0x6D, /* 5: 0b01101101 */
    0x7D, /* 6: 0b01111101 */
    0x07, /* 7: 0b00000111 */
    0x7F, /* 8: 0b01111111 */
    0x6F  /* 9: 0b01101111 */
};

#endif