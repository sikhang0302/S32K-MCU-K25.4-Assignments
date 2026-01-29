#include <stdio.h>
#include "../inc/GPIO.h"

#define GPIO_PIN (15)

void delay_ms(unsigned int ms) {
	unsigned int count;

	while (ms--) {
		for (count = 0; count < 5000; count++) {
			; // do nothing
		}
	}
}

void blink_LED(unsigned int cycle_ms) {
	// Turn on LED
	GPIO_clearPin(GPIO_PTD, GPIO_PIN);
	delay_ms(cycle_ms / 2);
	// Turn off LED
	GPIO_setPin(GPIO_PTD, GPIO_PIN);
	delay_ms(cycle_ms / 2);
}

void main(void) {
	GPIO_init(GPIO_PTD, GPIO_PIN, OUTPUT);
	GPIO_setPin(GPIO_PTD, GPIO_PIN);
	blink_LED(3000);
}