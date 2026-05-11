/*
 * main.h
 *
 *  Created on: May 11, 2026
 *      Author: KIIT
 */

#ifndef MAIN_H_
#define MAIN_H_
#include <stdint.h>

// Using typedef to create a type named RCC_AHB1ENR_t
typedef struct
{
    uint32_t gpioa_en       :1;  // Bit 0: GPIOA clock enable
    uint32_t gpiob_en       :1;  // Bit 1: GPIOB clock enable
    uint32_t gpioc_en       :1;  // Bit 2: GPIOC clock enable
    uint32_t gpiod_en       :1;  // Bit 3: GPIOD clock enable
    uint32_t gpioe_en       :1;  // Bit 4: GPIOE clock enable
    uint32_t gpiof_en       :1;  // Bit 5: GPIOF clock enable
    uint32_t gpiog_en       :1;  // Bit 6: GPIOG clock enable
    uint32_t gpioh_en       :1;  // Bit 7: GPIOH clock enable
    uint32_t gpioi_en       :1;  // Bit 8: GPIOI clock enable
    uint32_t reserved1      :3;  // Bits 9-11: Reserved
    uint32_t crc_en         :1;  // Bit 12: CRC clock enable
    uint32_t reserved2      :3;  // Bits 13-15: Reserved
    uint32_t reserved3      :2;  // Bits 16-17: Reserved
    uint32_t bkpsram_en     :1;  // Bit 18: Backup SRAM interface clock enable
    uint32_t reserved4      :1;  // Bit 19: Reserved
    uint32_t ccmdat_en      :1;  // Bit 20: CCM data RAM clock enable
    uint32_t dma1_en        :1;  // Bit 21: DMA1 clock enable
    uint32_t dma2_en        :1;  // Bit 22: DMA2 clock enable
    uint32_t reserved5      :2;  // Bits 23-24: Reserved
    uint32_t ethmac_en      :1;  // Bit 25: Ethernet MAC clock enable
    uint32_t ethmactx_en    :1;  // Bit 26: Ethernet Transmission clock enable
    uint32_t ethmacrx_en    :1;  // Bit 27: Ethernet Reception clock enable
    uint32_t ethmacptp_en   :1;  // Bit 28: Ethernet PTP clock enable
    uint32_t otghs_en       :1;  // Bit 29: USB OTG HS clock enable
    uint32_t otghsulpi_en   :1;  // Bit 30: USB OTG HS ULPI clock enable
    uint32_t reserved6      :1;  // Bit 31: Reserved
} RCC_AHB1ENR_t;

typedef struct
{
    uint32_t pin_0      :2;  // Bits 0-1
    uint32_t pin_1      :2;  // Bits 2-3
    uint32_t pin_2      :2;  // Bits 4-5
    uint32_t pin_3      :2;  // Bits 6-7
    uint32_t pin_4      :2;  // Bits 8-9
    uint32_t pin_5      :2;  // Bits 10-11
    uint32_t pin_6      :2;  // Bits 12-13
    uint32_t pin_7      :2;  // Bits 14-15
    uint32_t pin_8      :2;  // Bits 16-17
    uint32_t pin_9      :2;  // Bits 18-19
    uint32_t pin_10     :2;  // Bits 20-21
    uint32_t pin_11     :2;  // Bits 22-23
    uint32_t pin_12     :2;  // Bits 24-25
    uint32_t pin_13     :2;  // Bits 26-27
    uint32_t pin_14     :2;  // Bits 28-29
    uint32_t pin_15     :2;  // Bits 30-31
} GPIOx_MODE_t;

typedef struct
{
    uint32_t pin_0      :1;  // Bit 0
    uint32_t pin_1      :1;  // Bit 1
    uint32_t pin_2      :1;  // Bit 2
    uint32_t pin_3      :1;  // Bit 3
    uint32_t pin_4      :1;  // Bit 4
    uint32_t pin_5      :1;  // Bit 5
    uint32_t pin_6      :1;  // Bit 6
    uint32_t pin_7      :1;  // Bit 7
    uint32_t pin_8      :1;  // Bit 8
    uint32_t pin_9      :1;  // Bit 9
    uint32_t pin_10     :1;  // Bit 10
    uint32_t pin_11     :1;  // Bit 11
    uint32_t pin_12     :1;  // Bit 12
    uint32_t pin_13     :1;  // Bit 13
    uint32_t pin_14     :1;  // Bit 14
    uint32_t pin_15     :1;  // Bit 15
    uint32_t reserved   :16; // Bits 16-31: Reserved (must be kept 0)
} GPIOx_ODR_t;


#endif /* MAIN_H_ */
