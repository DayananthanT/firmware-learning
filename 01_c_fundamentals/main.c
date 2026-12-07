#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint16_t adc_value = 2048;
    float voltage = adc_value * 3.3f / 4095.0f;

    printf("ACD value: %u\n", (unsigned)adc_value);
    printf("Voltage: %.3f V\n", voltage);

    return 0;
}
