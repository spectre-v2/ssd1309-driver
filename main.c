#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include "ssd1309.h"
#include "font.h"






int main()
{

uint8_t framebuffer[SSD_FRAME_SIZE + 1]={
SSD_CTRL_DAT,
(uint8_t)orbitron[33],

};

    stdio_init_all();
    ssd_init();
    ssd_clear();

    while (true) {
          i2c_write_blocking(I2C_PORT, SSD_DEVICE_ADDRESS, framebuffer, sizeof(framebuffer), false);
  
        

    }
}
