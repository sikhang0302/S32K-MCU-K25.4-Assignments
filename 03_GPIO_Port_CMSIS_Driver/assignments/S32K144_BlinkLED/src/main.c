#include "S32K144.h"
#include "../src/inc/GPIO.h"

#define GPIO_PIN     (0)
#define HIGH         (1U)
#define LOW          (0U)

extern ARM_DRIVER_GPIO Driver_GPIOD;

void delay_ms(unsigned int ms)
{
   unsigned int count;

   while (ms--)
   {
      for (count = 0; count < 5000; count++)
      {
         ; // do nothing
      }
   }
}

void blink_LED(unsigned int cycle_ms)
{
   // Turn on LED
   Driver_GPIOD.SetOutput(GPIO_PIN, LOW);
   delay_ms(cycle_ms / 2);
   // Turn off LED
   Driver_GPIOD.SetOutput(GPIO_PIN, HIGH);
   delay_ms(cycle_ms / 2);
}

int main(void)
{
   Driver_GPIOD.Setup(GPIO_PIN, NULL);
   Driver_GPIOD.SetDirection(GPIO_PIN, ARM_GPIO_OUTPUT);
   Driver_GPIOD.SetOutput(GPIO_PIN, HIGH);

   while (1) {
	   blink_LED(3000);
   }

   return 0;
}
