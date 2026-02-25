/*
 * MCP23S08.c
 *
 *  Created on: Feb 25, 2026
 *      Author: ozker
 */


#include "MCP23S08.h"
#include "MCP23S08_regs.h"
#include "gpio.h"
#include "spi.h"

static void mcp_reg_write(uint8_t reg, uint8_t val){
    uint8_t data[3] = {MCP23S08_WRITE_ADDR, reg, val};
    HAL_GPIO_WritePin(IO_EXP_CS_GPIO_Port, IO_EXP_CS_Pin, GPIO_PIN_RESET);
    HAL_SPI_Transmit(&hspi1, data, sizeof(data), HAL_MAX_DELAY);
    HAL_GPIO_WritePin(IO_EXP_CS_GPIO_Port, IO_EXP_CS_Pin, GPIO_PIN_SET);
}

static uint8_t mcp_reg_read(uint8_t reg){
    uint8_t tx[3] = {MCP23S08_READ_ADDR, reg};
    uint8_t rx[3];
    HAL_GPIO_WritePin(IO_EXP_CS_GPIO_Port, IO_EXP_CS_Pin, GPIO_PIN_RESET);
    HAL_SPI_TransmitReceive(&hspi1, tx, rx, sizeof(tx), HAL_MAX_DELAY);
    HAL_GPIO_WritePin(IO_EXP_CS_GPIO_Port, IO_EXP_CS_Pin, GPIO_PIN_SET);
    return rx[2];
}


