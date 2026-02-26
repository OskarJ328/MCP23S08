/*
 * MCP23S08.h
 *
 *  Created on: Feb 25, 2026
 *      Author: ozker
 */

#ifndef INC_MCP23S08_H_
#define INC_MCP23S08_H_
#include "stdint.h"
#include "stdbool.h"

#define MCP_OUTPUT false
#define MCP_INPUT true
#define MCP_ENABLE_PULLUP true
#define MCP_DISABLE_PULLUP false
#define MCP_PIN_SET true
#define MCP_PIN_RESET false

void mcp_set_pin_direction(uint8_t pin, bool pin_mode);
void mcp_set_pullup(uint8_t pin, bool enable_pullup);
void mcp_pin_write(uint8_t pin, bool state);
bool mcp_pin_read(uint8_t pin);
#endif /* INC_MCP23S08_H_ */
