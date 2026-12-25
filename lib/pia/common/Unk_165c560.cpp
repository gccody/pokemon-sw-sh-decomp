// Scope: common
#include <stdarg.h>
#include "pia/common/Unk_165fb10.h"

void Unk_165c2c0(Unk_23a2c98*, const char*, va_list);

// 0x710165c560
void Unk_23a2c98::Unk_165c560(const char* format, ...) {
    va_list list;
    va_start(list, format);
    Unk_165c2c0(this, format, list);
    va_end(list);
}
