#ifndef CALC_H
#define CALC_H

#include <stdint.h>

// Макрос — препроцессор подставит число 10 вместо слова SCALE_FACTOR
#define SCALE_FACTOR 10

// Объявление глобальной константы (extern означает: "она создана в другом файле")
extern const uint32_t k_base_offset;

// Прототипы функций (интерфейс модуля)
int32_t calc_add_scaled(int32_t a, int32_t b);
uint32_t calc_get_call_count(void);

#endif // CALC_H