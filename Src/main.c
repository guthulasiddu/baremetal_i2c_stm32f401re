#include "i2c.h"

int main(void)
{
    uint8_t data;

    I2C1_Init();

    EEPROM_WriteByte(0xA0,
                     0x00,
                     0x55);

    data = EEPROM_ReadByte(0xA0,
                           0x00);

    while (1)
    {
    }
}
