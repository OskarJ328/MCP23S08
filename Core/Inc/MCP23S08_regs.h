/*
 * MCP23S08_regs.h
 *
 *  Created on: Feb 25, 2026
 *      Author: ozker
 */

#ifndef INC_MCP23S08_REGS_H_
#define INC_MCP23S08_REGS_H_

//device address
#define MCP23S08_WRITE_ADDR 0x40
#define MCP23S08_READ_ADDR 0x41

//registers
#define MCP23S08_IODIR 0x00
#define MCP23S08_IPOL 0x01
#define MCP23S08_GPINTEN 0x02
#define MCP23S08_DEFVAL 0x03
#define MCP23S08_INTCON 0x04
#define MCP23S08_IOCON 0x05
#define MCP23S08_GPPU 0x06
#define MCP23S08_INTF 0x07
#define MCP23S08_INTCAP 0x08
#define MCP23S08_GPIO 0x09
#define MCP23S08_OLAT 0x0A

#endif /* INC_MCP23S08_REGS_H_ */
