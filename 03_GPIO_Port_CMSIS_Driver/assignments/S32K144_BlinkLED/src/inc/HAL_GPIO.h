#ifndef HW_GPIO_H
#define HW_GPIO_H

#include "S32K144.h"

/**
 * @brief GPIO Port
 * 
 */
enum Port_t
{
	PTA,
	PTB,
	PTC,
	PTD
};

/**
 * @brief GPIO Direction
 * 
 */
enum Direction_t
{
	INPUT,
	OUTPUT
};

/**
 * @brief GPIO Pull Resistor
 * 
 */
enum Pull_Resistor_t
{
	PULL_NONE,
	PULL_UP,
	PULL_DOWN
};

/* Function prototypes */
void HAL_GPIO_enableClock(enum Port_t selectedPort);
void HAL_GPIO_setMode(enum Port_t selectedPort, int pin, int mode);
void HAL_GPIO_setDirection(enum Port_t selectedPort, int pin, enum Direction_t direction);
void HAL_GPIO_setPullResistor(enum Port_t selectedPort, int pin, enum Pull_Resistor_t resistor);
void HAL_GPIO_setPin(enum Port_t selectedPort, int pin);
void HAL_GPIO_clearPin(enum Port_t selectedPort, int pin);
uint32_t HAL_GPIO_readPin(enum Port_t selectedPort, int pin);

#endif /* HW_GPIO_H */
