#include <stdio.h>
#include "calc.h"

// Неинициализированный глобальный буфер (попадёт в .bss)
uint8_t g_telemetry_buffer[64];

int main(void)
{
    // Локальная переменная (будет жить на стеке или в регистре процессора)
    int32_t sensor_a = 5;
    int32_t sensor_b = 7;

    int32_t total = calc_add_scaled(sensor_a, sensor_b);
    g_telemetry_buffer[0] = (uint8_t)(total & 0xFF);

    printf("Result: %d, Calls: %u\n", total, calc_get_call_count());
    return 0;
}