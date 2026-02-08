#include "../src/inc/GPIO.h"

/* Pin mapping */
#define GPIO_MAX_PINS 32U
#define PIN_IS_AVAILABLE(n) ((n) < GPIO_MAX_PINS)

/**
 * @brief Init GPIO
 *
 * @param port GPIO Port
 * @param pin GPIO Pin
 * @param cb_event Pointer to \ref ARM_GPIO_SignalEvent
 * @return int32_t \ref execution_status
 */
static int32_t GPIO_Init(enum GPIO_Port_t port, ARM_GPIO_Pin_t pin, ARM_GPIO_SignalEvent_t cb_event)
{
	int32_t result = ARM_DRIVER_OK;

  (void)cb_event;
  if (PIN_IS_AVAILABLE(pin))
  {
    /* Enable clock gate */
    HAL_GPIO_enableClock((enum Port_t)port);
    /* Set pin to GPIO mode */
    HAL_GPIO_setMode((enum Port_t)port, pin, GPIO_MODE);
  }
  else
  {
    result = ARM_GPIO_ERROR_PIN;
  }

  return result;
}

/**
 * @brief Setup GPIO interface of PORTA
 *
 * @param pin GPIO pin
 * @param cb_event Pointer to \ref ARM_GPIO_SignalEvent
 * @return int32_t \ref execution_status
 */
static int32_t GPIOA_Setup(ARM_GPIO_Pin_t pin, ARM_GPIO_SignalEvent_t cb_event)
{
  return GPIO_Init(GPIO_PTA, pin, cb_event);
}

/**
 * @brief Setup GPIO interface of PORTB
 *
 * @param pin GPIO pin
 * @param cb_event Pointer to \ref ARM_GPIO_SignalEvent
 * @return int32_t \ref execution_status
 */
static int32_t GPIOB_Setup(ARM_GPIO_Pin_t pin, ARM_GPIO_SignalEvent_t cb_event)
{
  return GPIO_Init(GPIO_PTB, pin, cb_event);
}

/**
 * @brief Setup GPIO interface of PORTC
 *
 * @param pin GPIO pin
 * @param cb_event Pointer to \ref ARM_GPIO_SignalEvent
 * @return int32_t \ref execution_status
 */
static int32_t GPIOC_Setup(ARM_GPIO_Pin_t pin, ARM_GPIO_SignalEvent_t cb_event)
{
  return GPIO_Init(GPIO_PTC, pin, cb_event);
}

/**
 * @brief Setup GPIO interface of PORTD
 *
 * @param pin GPIO pin
 * @param cb_event Pointer to \ref ARM_GPIO_SignalEvent
 * @return int32_t \ref execution_status
 */
static int32_t GPIOD_Setup(ARM_GPIO_Pin_t pin, ARM_GPIO_SignalEvent_t cb_event)
{
  return GPIO_Init(GPIO_PTD, pin, cb_event);
}

/**
 * @brief Setup GPIO direction
 *
 * @param port GPIO Port
 * @param pin GPIO Pin
 * @param direction \ref ARM_GPIO_DIRECTION
 * @return int32_t \ref execution_status
 */
static int32_t GPIO_SetDirection(enum GPIO_Port_t port, ARM_GPIO_Pin_t pin, ARM_GPIO_DIRECTION direction)
{
  int result = ARM_DRIVER_OK;

  if (PIN_IS_AVAILABLE(pin))
  {
    switch (direction)
    {
    case ARM_GPIO_INPUT:
      HAL_GPIO_setDirection((enum Port_t)port, pin, INPUT);
      break;

    case ARM_GPIO_OUTPUT:
      HAL_GPIO_setDirection((enum Port_t)port, pin, OUTPUT);
      break;

    default:
      result = ARM_DRIVER_ERROR_PARAMETER;
      break;
    }
  }
  else
  {
    result = ARM_GPIO_ERROR_PIN;
  }

  return result;
}

/**
 * @brief Setup GPIO Direction of Port A
 *
 * @param pin GPIO Pin
 * @param direction \ref ARM_GPIO_DIRECTION
 * @return int32_t \ref execution_status
 */
static int32_t GPIOA_SetDirection(ARM_GPIO_Pin_t pin, ARM_GPIO_DIRECTION direction)
{
  return GPIO_SetDirection(GPIO_PTA, pin, direction);
}

/**
 * @brief Setup GPIO Direction of Port B
 *
 * @param pin GPIO Pin
 * @param direction \ref ARM_GPIO_DIRECTION
 * @return int32_t \ref execution_status
 */
static int32_t GPIOB_SetDirection(ARM_GPIO_Pin_t pin, ARM_GPIO_DIRECTION direction)
{
  return GPIO_SetDirection(GPIO_PTB, pin, direction);
}

/**
 * @brief Setup GPIO Direction of Port C
 *
 * @param pin GPIO Pin
 * @param direction \ref ARM_GPIO_DIRECTION
 * @return int32_t \ref execution_status
 */
static int32_t GPIOC_SetDirection(ARM_GPIO_Pin_t pin, ARM_GPIO_DIRECTION direction)
{
  return GPIO_SetDirection(GPIO_PTC, pin, direction);
}

/**
 * @brief Setup GPIO Direction of Port D
 *
 * @param pin GPIO Pin
 * @param direction \ref ARM_GPIO_DIRECTION
 * @return int32_t \ref execution_status
 */
static int32_t GPIOD_SetDirection(ARM_GPIO_Pin_t pin, ARM_GPIO_DIRECTION direction)
{
  return GPIO_SetDirection(GPIO_PTD, pin, direction);
}

/**
 * @brief Set GPIO Output Mode (Not supported yet in this version of the driver)
 *
 * @param pin GPIO Pin
 * @param mode \ref ARM_GPIO_OUTPUT_MODE
 * @return int32_t \ref execution_status
 */
static int32_t GPIO_SetOutputMode(ARM_GPIO_Pin_t pin, ARM_GPIO_OUTPUT_MODE mode)
{
  int32_t result = ARM_DRIVER_ERROR_UNSUPPORTED;
  return result;
}

/**
 * @brief Setup GPIO Pull Resistor
 *
 * @param port GPIO Port
 * @param pin GPIO Pin
 * @param resistor \ref ARM_GPIO_PULL_RESISTOR
 * @return int32_t \ref execution_status
 */
static int32_t GPIO_SetPullResistor(enum GPIO_Port_t port, ARM_GPIO_Pin_t pin, ARM_GPIO_PULL_RESISTOR resistor)
{
  int32_t result = ARM_DRIVER_OK;

  if (PIN_IS_AVAILABLE(pin))
  {
    switch (resistor)
    {
    case ARM_GPIO_PULL_NONE:
    case ARM_GPIO_PULL_UP:
    case ARM_GPIO_PULL_DOWN:
      HAL_GPIO_setPullResistor((enum Port_t)port, pin, (enum Pull_Resistor_t)resistor);
      break;

    default:
      result = ARM_DRIVER_ERROR_PARAMETER;
      break;
    }
  }
  else
  {
    result = ARM_GPIO_ERROR_PIN;
  }

  return result;
}

/**
 * @brief Setup GPIO Pull Resistor of Port A
 *
 * @param pin GPIO Pin
 * @param resistor \ref ARM_GPIO_PULL_RESISTOR
 * @return int32_t \ref execution_status
 */
static int32_t GPIOA_SetPullResistor(ARM_GPIO_Pin_t pin, ARM_GPIO_PULL_RESISTOR resistor)
{
  return GPIO_SetPullResistor(GPIO_PTA, pin, resistor);
}

/**
 * @brief Setup GPIO Pull Resistor of Port B
 *
 * @param pin GPIO Pin
 * @param resistor \ref ARM_GPIO_PULL_RESISTOR
 * @return int32_t \ref execution_status
 */
static int32_t GPIOB_SetPullResistor(ARM_GPIO_Pin_t pin, ARM_GPIO_PULL_RESISTOR resistor)
{
  return GPIO_SetPullResistor(GPIO_PTB, pin, resistor);
}

/**
 * @brief Setup GPIO Pull Resistor of Port C
 *
 * @param pin GPIO Pin
 * @param resistor \ref ARM_GPIO_PULL_RESISTOR
 * @return int32_t \ref execution_status
 */
static int32_t GPIOC_SetPullResistor(ARM_GPIO_Pin_t pin, ARM_GPIO_PULL_RESISTOR resistor)
{
  return GPIO_SetPullResistor(GPIO_PTC, pin, resistor);
}

/**
 * @brief Setup GPIO Pull Resistor of Port D
 *
 * @param pin GPIO Pin
 * @param resistor \ref ARM_GPIO_PULL_RESISTOR
 * @return int32_t \ref execution_status
 */
static int32_t GPIOD_SetPullResistor(ARM_GPIO_Pin_t pin, ARM_GPIO_PULL_RESISTOR resistor)
{
  return GPIO_SetPullResistor(GPIO_PTD, pin, resistor);
}

/**
 * @brief Set GPIO Event Trigger (Not supported yet in this version of the driver)
 *
 * @param pin GPIO Pin
 * @param trigger  \ref ARM_GPIO_EVENT_TRIGGER
 * @return int32_t \ref execution_status
 */
static int32_t GPIO_SetEventTrigger(ARM_GPIO_Pin_t pin, ARM_GPIO_EVENT_TRIGGER trigger)
{
  int32_t result = ARM_DRIVER_ERROR_UNSUPPORTED;
  return result;
}

/**
 * @brief Set GPIO Ouput Level
 *
 * @param port GPIO Port
 * @param pin GPIO Pin
 * @param val GPIO Pin Level (0 or 1)
 */
static void GPIO_SetOutput(enum GPIO_Port_t port, ARM_GPIO_Pin_t pin, uint32_t val)
{
  if (PIN_IS_AVAILABLE(pin))
  {
    if (val)
    {
      HAL_GPIO_setPin(port, pin);
    }
    else
    {
      HAL_GPIO_clearPin(port, pin);
    }
  }
}

/**
 * @brief Set GPIO Ouput Level for Port A
 *
 * @param pin GPIO pin
 * @param val GPIO Pin Level (0 or 1)
 */
static void GPIOA_SetOutput(ARM_GPIO_Pin_t pin, uint32_t val)
{
  GPIO_SetOutput(GPIO_PTA, pin, val);
}

/**
 * @brief Set GPIO Ouput Level for Port B
 *
 * @param pin GPIO pin
 * @param val GPIO Pin Level (0 or 1)
 */
static void GPIOB_SetOutput(ARM_GPIO_Pin_t pin, uint32_t val)
{
  GPIO_SetOutput(GPIO_PTB, pin, val);
}

/**
 * @brief Set GPIO Ouput Level for Port C
 *
 * @param pin GPIO pin
 * @param val GPIO Pin Level (0 or 1)
 */
static void GPIOC_SetOutput(ARM_GPIO_Pin_t pin, uint32_t val)
{
  GPIO_SetOutput(GPIO_PTC, pin, val);
}

/**
 * @brief Set GPIO Ouput Level for Port D
 *
 * @param pin GPIO pin
 * @param val GPIO Pin Level (0 or 1)
 */
static void GPIOD_SetOutput(ARM_GPIO_Pin_t pin, uint32_t val)
{
  GPIO_SetOutput(GPIO_PTD, pin, val);
}

/**
 * @brief Get GPIO Input Level
 *
 * @param port GPIO Port
 * @param pin GPIO Pin
 * @return uint32_t GPIO Pin Level (0 or 1)
 */
static uint32_t GPIO_GetInput(enum GPIO_Port_t port, ARM_GPIO_Pin_t pin)
{
  uint32_t val = 0U;

  if (PIN_IS_AVAILABLE(pin))
  {
    val = HAL_GPIO_readPin(port, pin);
  }

  return val;
}

/**
 * @brief Get GPIO Input Level for Port A
 *
 * @param pin GPIO Pin
 * @return uint32_t GPIO Pin Level (0 or 1) 
 */
static uint32_t GPIOA_GetInput(ARM_GPIO_Pin_t pin)
{
  return GPIO_GetInput(GPIO_PTA, pin);
}

/**
 * @brief Get GPIO Input Level for Port B
 *
 * @param pin GPIO Pin
 * @return uint32_t GPIO Pin Level (0 or 1) 
 */
static uint32_t GPIOB_GetInput(ARM_GPIO_Pin_t pin)
{
  return GPIO_GetInput(GPIO_PTB, pin);
}

/**
 * @brief Get GPIO Input Level for Port C
 *
 * @param pin GPIO Pin
 * @return uint32_t GPIO Pin Level (0 or 1) 
 */
static uint32_t GPIOC_GetInput(ARM_GPIO_Pin_t pin)
{
  return GPIO_GetInput(GPIO_PTC, pin);
}

/**
 * @brief Get GPIO Input Level for Port D
 *
 * @param pin GPIO Pin
 * @return uint32_t GPIO Pin Level (0 or 1) 
 */
static uint32_t GPIOD_GetInput(ARM_GPIO_Pin_t pin)
{
  return GPIO_GetInput(GPIO_PTD, pin);
}

/* GPIO Driver access structure */
ARM_DRIVER_GPIO Driver_GPIOA = {
    GPIOA_Setup,
    GPIOA_SetDirection,
    GPIO_SetOutputMode,
    GPIOA_SetPullResistor,
    GPIO_SetEventTrigger,
    GPIOA_SetOutput,
    GPIOA_GetInput};

ARM_DRIVER_GPIO Driver_GPIOB = {
    GPIOB_Setup,
    GPIOB_SetDirection,
    GPIO_SetOutputMode,
    GPIOB_SetPullResistor,
    GPIO_SetEventTrigger,
    GPIOB_SetOutput,
    GPIOB_GetInput};

ARM_DRIVER_GPIO Driver_GPIOC = {
    GPIOC_Setup,
    GPIOC_SetDirection,
    GPIO_SetOutputMode,
    GPIOC_SetPullResistor,
    GPIO_SetEventTrigger,
    GPIOC_SetOutput,
    GPIOC_GetInput};

ARM_DRIVER_GPIO Driver_GPIOD = {
    GPIOD_Setup,
    GPIOD_SetDirection,
    GPIO_SetOutputMode,
    GPIOD_SetPullResistor,
    GPIO_SetEventTrigger,
    GPIOD_SetOutput,
    GPIOD_GetInput};
