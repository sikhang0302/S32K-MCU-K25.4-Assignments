#include "../inc/HAL_GPIO.h"

enum port {
	PTA,
	PTB,
	PTC,
	PTD
};

void Hw_GPIO_enableClock(enum port selectedPort) {
	switch (selectedPort) {
		case PTA:
		{
			IP_PCC->PCCn[PCC_PORTA_INDEX] = PCC_PCCn_CGC_MASK;
			break;
		}

		case PTB:
		{
			IP_PCC->PCCn[PCC_PORTB_INDEX] = PCC_PCCn_CGC_MASK;
			break;
		}

		case PTC:
		{
			IP_PCC->PCCn[PCC_PORTC_INDEX] = PCC_PCCn_CGC_MASK;
			break;
		}

		case PTD:
		{
			IP_PCC->PCCn[PCC_PORTD_INDEX] = PCC_PCCn_CGC_MASK;
			break;
		}

		default:
			break;
	}
}

void Hw_GPIO_setMode(enum port selectedPort, int pin, int mode) {
	switch (selectedPort) {
		case PTA:
		{
			IP_PORTA->PCR[pin] = PORT_PCR_MUX(mode);
			break;
		}

		case PTB:
		{
			IP_PORTB->PCR[pin] = PORT_PCR_MUX(mode);
			break;
		}

		case PTC:
		{
			IP_PORTC->PCR[pin] = PORT_PCR_MUX(mode);
			break;
		}

		case PTD:
		{
			IP_PORTD->PCR[pin] = PORT_PCR_MUX(mode);
			break;
		}

		default:
			break;
	}
}

void Hw_GPIO_setDirection(enum port selectedPort, int pin, enum mode direction) {
	switch (selectedPort) {
		case PTA:
		{
			IP_PTA->PDDR |= direction << pin;
			break;
		}

		case PTB:
		{
			IP_PTB->PDDR |= direction << pin;
			break;
		}

		case PTC:
		{
			IP_PTC->PDDR |= direction << pin;
			break;
		}

		case PTD:
		{
			IP_PTD->PDDR |= direction << pin;
			break;
		}

		default:
			break;
	}
}

void Hw_GPIO_setPin(enum port selectedPort, int pin) {
	switch (selectedPort) {
		case PTA:
		{
			IP_PTA->PDOR = (1 << pin);
			break;
		}

		case PTB:
		{
			IP_PTB->PDOR = (1 << pin);
			break;
		}

		case PTC:
		{
			IP_PTC->PDOR = (1 << pin);
			break;
		}

		case PTD:
		{
			IP_PTD->PDOR = (1 << pin);
			break;
		}

		default:
			break;
	}
}

void Hw_GPIO_clearPin(enum port selectedPort, int pin) {
	switch (selectedPort) {
		case PTA:
		{
			IP_PTA->PDOR = (0 << pin);
			break;
		}

		case PTB:
		{
			IP_PTB->PDOR = (0 << pin);
			break;
		}

		case PTC:
		{
			IP_PTC->PDOR = (0 << pin);
			break;
		}

		case PTD:
		{
			IP_PTD->PDOR = (0 << pin);
			break;
		}

		default:
			break;
	}
}