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

void mcp_set_pin_direction(uint8_t pin, bool set_input);
void mcp_set_pullup(uint8_t pin, bool enable_pullup);

#endif /* INC_MCP23S08_H_ */
