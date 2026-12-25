// Scope: common
#include <types.h>

extern "C" unsigned long strlen(const char*);

// What follows the last '%' (all of it if there's none).
// 0x71017b9c90
const char* Unk_17b9c90(void* a0) {
    const char* str = static_cast<const char*>(a0);
    u32 length = strlen(str);
    s64 start = 0;
    for (s32 i = 0; i < static_cast<s32>(length); ++i) {
        if (str[static_cast<s32>(length - 1 - i)] == '%') {
            start = static_cast<s32>(length - i);
            break;
        }
    }
    return str + start;
}
