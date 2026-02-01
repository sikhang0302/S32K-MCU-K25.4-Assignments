#include "../inc/GPIO.h"

void GPIO_init(enum gpio_port port, int pin, enum mode selectedMode) {
	// Enable clock gate
	Hw_GPIO_enableClock((enum port)port);
	// Set pin to GPIO mode
	Hw_GPIO_setMode((enum port)port, pin, GPIO);
	// Set GPIO pin as output
	Hw_GPIO_setDirection((enum port)port, pin, selectedMode);
}

void GPIO_setPin((enum gpio_port) port, int pin) {
	Hw_GPIO_setPin((enum port)port, pin);
}

void GPIO_clearPin((enum gpio_port) port, int pin) {
	Hw_GPIO_clearPin((enum port)port, pin);
}