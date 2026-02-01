#ifndef HW_GPIO_H
#define HW_GPIO_H

#include "S32K144.h"

enum port {
	PTA,
	PTB,
	PTC,
	PTD
};

/* Function prototypes */
void Hw_GPIO_enableClock(enum port selectedPort);
void Hw_GPIO_setMode(enum port selectedPort, int pin, int mode);
void Hw_GPIO_setDirection(enum port selectedPort, int pin, enum mode direction);
void Hw_GPIO_setPin(enum port selectedPort, int pin);
void Hw_GPIO_clearPin(enum port selectedPort, int pin);

#endif /* HW_GPIO_H */
