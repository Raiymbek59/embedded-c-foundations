#include "calc.h"

// 1. Константа (попадёт в секцию .rodata)
const uint32_t k_base_offset = 100;

// 2. Инициализированная глобальная переменная (попадёт в .data)
int32_t g_last_result = -1;

// 3. Неинициализированная статическая переменная (попадёт в .bss и обнулится при старте)
static uint32_t s_call_counter;

int32_t calc_add_scaled(int32_t a, int32_t b)
{
    s_call_counter++;
    g_last_result = (a + b) * SCALE_FACTOR + (int32_t)k_base_offset;
    return g_last_result;
}

uint32_t calc_get_call_count(void)
{
    return s_call_counter;
}