#include <stdint.h>

#define RCC_AHB1ENR  (*(volatile uint32_t *)0x40023830)
#define GPIOD_MODER  (*(volatile uint32_t *)0x40020C00)
#define GPIOD_ODR    (*(volatile uint32_t *)0x40020C14)

int main(void)
{
    // Enable clock for GPIO Port D
    RCC_AHB1ENR |= (1U << 3);

    // Configure PD12 as output
    GPIOD_MODER &= ~(3U << 24);
    GPIOD_MODER |=  (1U << 24);

    while (1)
    {
        // Turn LED ON
        GPIOD_ODR |= (1U << 12);

        // Turn LED OFF
        GPIOD_ODR &= ~(1U << 12);
    }
}