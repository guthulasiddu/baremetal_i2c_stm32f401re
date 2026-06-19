# Bare Metal I2C Driver for STM32F401RE

## Overview

This project demonstrates register-level I2C driver development on STM32F401RE without using HAL libraries.

## Features

- GPIO Alternate Function Configuration
- I2C Initialization
- START and STOP Condition Generation
- Master Transmit
- Master Receive
- EEPROM Read/Write Operations
- 100 kHz Standard Mode

## Hardware

- STM32F401RE
- AT24C04 EEPROM

## Pin Connections

| STM32 | EEPROM |
|--------|--------|
| PB6 | SCL |
| PB7 | SDA |
| GND | GND |
| 3.3V | VCC |

## Project Structure

baremetal_i2c_stm32f401re/
├── Inc/
│ └── i2c.h
├── Src/
│ ├── i2c.c
│ └── main.c
└── README.md

## Author

G.SIDDU
