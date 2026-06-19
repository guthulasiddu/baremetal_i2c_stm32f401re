#ifndef I2C_H
#define I2C_H

#include <stdint.h>

#define I2C1_BASE_ADDR  0x40005400
#define RCC_BASE_ADDR   0x40023800
#define GPIOB_BASE_ADDR 0x40020400

/* I2C Registers */
#define I2C1_CR1   (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x00)))
#define I2C1_CR2   (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x04)))
#define I2C1_OAR1  (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x08)))
#define I2C1_DR    (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x10)))
#define I2C1_SR1   (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x14)))
#define I2C1_SR2   (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x18)))
#define I2C1_CCR   (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x1C)))
#define I2C1_TRISE (*((volatile uint32_t *)(I2C1_BASE_ADDR + 0x20)))

/* RCC Registers */
#define RCC_AHB1ENR (*((volatile uint32_t *)(RCC_BASE_ADDR + 0x30)))
#define RCC_APB1ENR (*((volatile uint32_t *)(RCC_BASE_ADDR + 0x40)))

/* GPIO Registers */
#define GPIOB_MODER  (*((volatile uint32_t *)(GPIOB_BASE_ADDR + 0x00)))
#define GPIOB_OTYPER (*((volatile uint32_t *)(GPIOB_BASE_ADDR + 0x04)))
#define GPIOB_AFRL   (*((volatile uint32_t *)(GPIOB_BASE_ADDR + 0x20)))

#define I2C_FREQUENCY 16
#define I2C_SPEED     100000

void I2C1_Init(void);
void I2C1_Start(void);
void I2C1_Stop(void);
void I2C1_Write(uint8_t data);
uint8_t I2C1_Read_ACK(void);
uint8_t I2C1_Read_NACK(void);

#endi#ifndef I2C_H
#define I2C_H

#include <stdint.h>

/* Base Addresses */
#define I2C1_BASE_ADDR   0x40005400
#define RCC_BASE_ADDR    0x40023800
#define GPIOB_BASE_ADDR  0x40020400

/* I2C Registers */
#define I2C1_CR1   (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x00))
#define I2C1_CR2   (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x04))
#define I2C1_DR    (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x10))
#define I2C1_SR1   (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x14))
#define I2C1_SR2   (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x18))
#define I2C1_CCR   (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x1C))
#define I2C1_TRISE (*(volatile uint32_t *)(I2C1_BASE_ADDR + 0x20))

/* RCC */
#define RCC_AHB1ENR (*(volatile uint32_t *)(RCC_BASE_ADDR + 0x30))
#define RCC_APB1ENR (*(volatile uint32_t *)(RCC_BASE_ADDR + 0x40))

/* GPIO */
#define GPIOB_MODER  (*(volatile uint32_t *)(GPIOB_BASE_ADDR + 0x00))
#define GPIOB_OTYPER (*(volatile uint32_t *)(GPIOB_BASE_ADDR + 0x04))
#define GPIOB_AFRL   (*(volatile uint32_t *)(GPIOB_BASE_ADDR + 0x20))

/* APIs */
void I2C1_Init(void);
void I2C1_Start(void);
void I2C1_Stop(void);
void I2C1_Write(uint8_t data);
uint8_t I2C1_Read_ACK(void);
uint8_t I2C1_Read_NACK(void);

void EEPROM_WriteByte(uint8_t slave_addr,
                      uint8_t mem_addr,
                      uint8_t data);

uint8_t EEPROM_ReadByte(uint8_t slave_addr,
                        uint8_t mem_addr);

#endiff
