#ifndef GPIO_H
#define GPIO_H

#include "HAL_GPIO.h"

#define GPIO (001)

enum gpio_port {
    GPIO_PTA = PTA,
	GPIO_PTB = PTB,
	GPIO_PTC = PTC,
	GPIO_PTD = PTD
};

enum mode {
    INPUT,
    OUTPUT
};

/* Function prototypes */
void GPIO_init(enum gpio_port port, int pin, enum mode selectedMode);
void GPIO_setPin((enum gpio_port port, int pin));
void GPIO_clearPin((enum gpio_port port, int pin));

#endif /* GPIO_H */
