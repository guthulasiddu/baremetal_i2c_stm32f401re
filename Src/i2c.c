#include "i2c.h"

#define I2C_FREQ_MHZ 16
#define I2C_SPEED    100000

void I2C1_Init(void)
{
    RCC_AHB1ENR |= (1 << 1);
    RCC_APB1ENR |= (1 << 21);

    GPIOB_MODER &= ~((3 << 12) | (3 << 14));
    GPIOB_MODER |=  ((2 << 12) | (2 << 14));

    GPIOB_OTYPER |= (1 << 6) | (1 << 7);

    GPIOB_AFRL &= ~((0xF << 24) | (0xF << 28));
    GPIOB_AFRL |=  ((4 << 24) | (4 << 28));

    I2C1_CR1 |= (1 << 15);
    I2C1_CR1 &= ~(1 << 15);

    I2C1_CR2 = I2C_FREQ_MHZ;

    I2C1_CCR = (I2C_FREQ_MHZ * 1000000) /
               (2 * I2C_SPEED);

    I2C1_TRISE = I2C_FREQ_MHZ + 1;

    I2C1_CR1 |= (1 << 0);
}

void I2C1_Start(void)
{
    I2C1_CR1 |= (1 << 8);

    while (!(I2C1_SR1 & (1 << 0)));
}

void I2C1_Stop(void)
{
    I2C1_CR1 |= (1 << 9);
}

void I2C1_Write(uint8_t data)
{
    while (!(I2C1_SR1 & (1 << 7)));

    I2C1_DR = data;

    while (!(I2C1_SR1 & (1 << 2)));
}

uint8_t I2C1_Read_ACK(void)
{
    I2C1_CR1 |= (1 << 10);

    while (!(I2C1_SR1 & (1 << 6)));

    return (uint8_t)I2C1_DR;
}

uint8_t I2C1_Read_NACK(void)
{
    I2C1_CR1 &= ~(1 << 10);

    while (!(I2C1_SR1 & (1 << 6)));

    return (uint8_t)I2C1_DR;
}

void EEPROM_WriteByte(uint8_t slave_addr,
                      uint8_t mem_addr,
                      uint8_t data)
{
    I2C1_Start();

    I2C1_Write(slave_addr);

    I2C1_Write(mem_addr);

    I2C1_Write(data);

    I2C1_Stop();
}

uint8_t EEPROM_ReadByte(uint8_t slave_addr,
                        uint8_t mem_addr)
{
    uint8_t data;

    I2C1_Start();

    I2C1_Write(slave_addr);

    I2C1_Write(mem_addr);

    I2C1_Start();

    I2C1_Write(slave_addr | 0x01);

    data = I2C1_Read_NACK();

    I2C1_Stop();

    return data;
}
