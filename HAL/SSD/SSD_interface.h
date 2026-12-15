/* ************* layer : HAL ****************
Document name : SSD_interface.h
Author        : Mohamed Osama
Author        : 11/12/2026
Description   : 7/-segment display driver interface
 */

#ifndef SSD_INTERFACE_H
#define SSD_INTERFACE_H

#include "../../Service/STD_TYPES.h"

#define SSD_COMMON_CATHODE   0
#define SSD_COMMON_ANODE     1

typedef struct
{
    u8 Type;        /* SSD_COMMON_CATHODE or SSD_COMMON_ANODE */
    u8 DataPort;   
    u8 EnablePort;  
    u8 EnablePin;   
} SSD_t;

void SSD_voidInit(const SSD_t *copy_pSsd);
void SSD_voidEnable(const SSD_t *copy_pSsd);
void SSD_voidDisable(const SSD_t *copy_pSsd);
void SSD_voidDisplayNumber(const SSD_t *copy_pSsd, u8 copy_u8Number);

#endif