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

void mcp_set_pin_direction(uint8_t pin, bool pin_mode){
    if(pin > 7){
        return;
    }
    uint8_t iodir = mcp_reg_read(MCP23S08_IODIR);
    if(pin_mode){
        iodir = iodir | (1 << pin);
    }else{
        iodir = iodir & ~(1 << pin);
    }
    mcp_reg_write(MCP23S08_IODIR, iodir);
}

void mcp_set_pullup(uint8_t pin, bool enable_pullup){
    if(pin > 7){
        return;
    }
    uint8_t gppu = mcp_reg_read(MCP23S08_GPPU);
    if(enable_pullup){
        gppu = gppu | (1 << pin);
    }else{
        gppu = gppu & ~(1 << pin);
    }
    mcp_reg_write(MCP23S08_GPPU, gppu);
}

void mcp_pin_write(uint8_t pin, bool state){
    if(pin > 7){
        return;
    }
    uint8_t olat = mcp_reg_read(MCP23S08_OLAT);
    uint8_t pin_mask = 1 << pin;
    if(state == true){
        olat = olat | pin_mask;
    }else{
        olat = olat & ~(pin_mask);
    }
    mcp_reg_write(MCP23S08_OLAT, olat); 
}

bool mcp_pin_read(uint8_t pin){
    if(pin > 7){
        return false;
    }
    uint8_t gpio = mcp_reg_read(MCP23S08_GPIO);
    uint8_t pin_mask = 1 << pin;
    return gpio & pin_mask;
}