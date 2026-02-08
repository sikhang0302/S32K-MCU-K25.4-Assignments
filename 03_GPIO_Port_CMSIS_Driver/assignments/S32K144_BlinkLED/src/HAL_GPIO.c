#include "../src/inc/HAL_GPIO.h"

/**
 * @brief Enable Clock for Selected Port
 * 
 * @param selectedPort \ref Port_t
 */
void HAL_GPIO_enableClock(enum Port_t selectedPort)
{
	switch (selectedPort)
	{
	case PTA:
	{
		IP_PCC->PCCn[PCC_PORTA_INDEX] |= PCC_PCCn_CGC(1);
		break;
	}

	case PTB:
	{
		IP_PCC->PCCn[PCC_PORTB_INDEX] |= PCC_PCCn_CGC(1);
		break;
	}

	case PTC:
	{
		IP_PCC->PCCn[PCC_PORTC_INDEX] |= PCC_PCCn_CGC(1);
		break;
	}

	case PTD:
	{
		IP_PCC->PCCn[PCC_PORTD_INDEX] |= PCC_PCCn_CGC(1);
		break;
	}

	default:
		break;
	}
}

/**
 * @brief Set Mode for Selected Pin of Corresponding Port
 * 
 * @param selectedPort \ref Port_t
 * @param pin Selected Pin
 * @param mode Mode to Choose
 */
void HAL_GPIO_setMode(enum Port_t selectedPort, int pin, int mode)
{
	switch (selectedPort)
	{
	case PTA:
	{
		IP_PORTA->PCR[pin] |= PORT_PCR_MUX(mode);
		break;
	}

	case PTB:
	{
		IP_PORTB->PCR[pin] |= PORT_PCR_MUX(mode);
		break;
	}

	case PTC:
	{
		IP_PORTC->PCR[pin] |= PORT_PCR_MUX(mode);
		break;
	}

	case PTD:
	{
		IP_PORTD->PCR[pin] |= PORT_PCR_MUX(mode);
		break;
	}

	default:
		break;
	}
}

/**
 * @brief Set Direction for Selected GPIO Pin of Corresponding Port
 * 
 * @param selectedPort \ref Port_t
 * @param pin Selected GPIO Pin
 * @param direction \ref Direction_t
 */
void HAL_GPIO_setDirection(enum Port_t selectedPort, int pin, enum Direction_t direction)
{
	switch (selectedPort)
	{
	case PTA:
	{
		if (direction == INPUT)
		{
			IP_PTA->PDDR &= ~(1U << pin);
		}
		else
		{
			IP_PTA->PDDR |= 1U << pin;
		}
		break;
	}

	case PTB:
	{
		if (direction == INPUT)
		{
			IP_PTB->PDDR &= ~(1U << pin);
		}
		else
		{
			IP_PTB->PDDR |= 1U << pin;
		}
		break;
	}

	case PTC:
	{
		if (direction == INPUT)
		{
			IP_PTC->PDDR &= ~(1U << pin);
		}
		else
		{
			IP_PTC->PDDR |= 1U << pin;
		}
		break;
	}

	case PTD:
	{
		if (direction == INPUT)
		{
			IP_PTD->PDDR &= ~(1U << pin);
		}
		else
		{
			IP_PTD->PDDR |= 1U << pin;
		}
		break;
	}

	default:
		break;
	}
}

/**
 * @brief Set Pull Resistor for Selected GPIO Pin of Corresponding Port
 * 
 * @param selectedPort \ref Port_t
 * @param pin Selected GPIO Pin
 * @param resistor \ref Pull_Resistor_t
 */
void HAL_GPIO_setPullResistor(enum Port_t selectedPort, int pin, enum Pull_Resistor_t resistor)
{
	switch (selectedPort)
	{
	case PTA:
	{
		if (resistor == PULL_NONE)
		{
			IP_PORTA->PCR[pin] &= ~(1U << 1);
		}
		else if (resistor == PULL_UP)
		{
			IP_PORTA->PCR[pin] |= (1U << 0);
			IP_PORTA->PCR[pin] |= (1U << 1);
		}
		else
		{
			IP_PORTA->PCR[pin] &= ~(1U << 0);
			IP_PORTA->PCR[pin] |= (1U << 1);
		}
		break;
	}

	case PTB:
	{
		if (resistor == PULL_NONE)
		{
			IP_PORTB->PCR[pin] &= ~(1U << 1);
		}
		else if (resistor == PULL_UP)
		{
			IP_PORTB->PCR[pin] |= (1U << 0);
			IP_PORTB->PCR[pin] |= (1U << 1);
		}
		else
		{
			IP_PORTB->PCR[pin] &= ~(1U << 0);
			IP_PORTB->PCR[pin] |= (1U << 1);
		}
		break;
	}

	case PTC:
	{
		if (resistor == PULL_NONE)
		{
			IP_PORTC->PCR[pin] &= ~(1U << 1);
		}
		else if (resistor == PULL_UP)
		{
			IP_PORTC->PCR[pin] |= (1U << 0);
			IP_PORTC->PCR[pin] |= (1U << 1);
		}
		else
		{
			IP_PORTC->PCR[pin] &= ~(1U << 0);
			IP_PORTC->PCR[pin] |= (1U << 1);
		}
		break;
	}

	case PTD:
	{
		if (resistor == PULL_NONE)
		{
			IP_PORTD->PCR[pin] &= ~(1U << 1);
		}
		else if (resistor == PULL_UP)
		{
			IP_PORTD->PCR[pin] |= (1U << 0);
			IP_PORTD->PCR[pin] |= (1U << 1);
		}
		else
		{
			IP_PORTD->PCR[pin] &= ~(1U << 0);
			IP_PORTD->PCR[pin] |= (1U << 1);
		}
		break;
	}

	default:
		break;
	}
}

/**
 * @brief Set Selected GPIO Pin of Corresponding Port
 * 
 * @param selectedPort \ref Port_t
 * @param pin Selected GPIO Pin
 */
void HAL_GPIO_setPin(enum Port_t selectedPort, int pin)
{
	switch (selectedPort)
	{
	case PTA:
	{
		IP_PTA->PDOR |= (1 << pin);
		break;
	}

	case PTB:
	{
		IP_PTB->PDOR |= (1 << pin);
		break;
	}

	case PTC:
	{
		IP_PTC->PDOR |= (1 << pin);
		break;
	}

	case PTD:
	{
		IP_PTD->PDOR |= (1 << pin);
		break;
	}

	default:
		break;
	}
}

/**
 * @brief Clear Selected GPIO Pin of Corresponding Port
 * 
 * @param selectedPort \ref Port_t
 * @param pin Selected GPIO Pin
 */
void HAL_GPIO_clearPin(enum Port_t selectedPort, int pin)
{
	switch (selectedPort)
	{
	case PTA:
	{
		IP_PTA->PDOR &= ~(1 << pin);
		break;
	}

	case PTB:
	{
		IP_PTB->PDOR &= ~(1 << pin);
		break;
	}

	case PTC:
	{
		IP_PTC->PDOR &= ~(1 << pin);
		break;
	}

	case PTD:
	{
		IP_PTD->PDOR &= ~(1 << pin);
		break;
	}

	default:
		break;
	}
}

/**
 * @brief Read Level of Selected GPIO Pin of Corresponding Port
 * 
 * @param selectedPort \ref Port_t
 * @param pin Selected GPIO Pin  
 * @return uint32_t GPIO Pin Level (0 or 1) 
 */
uint32_t HAL_GPIO_readPin(enum Port_t selectedPort, int pin)
{
	uint32_t result = 0;
	switch (selectedPort)
	{
	case PTA:
	{
		result = ((IP_PTA->PDIR >> pin) & 0x01);
		break;
	}

	case PTB:
	{
		result = ((IP_PTB->PDIR >> pin) & 0x01);
		break;
	}

	case PTC:
	{
		result = ((IP_PTC->PDIR >> pin) & 0x01);
		break;
	}

	case PTD:
	{
		result = ((IP_PTD->PDIR >> pin) & 0x01);
		break;
	}
	
	default:
		break;
	}
	
	return result;
}
