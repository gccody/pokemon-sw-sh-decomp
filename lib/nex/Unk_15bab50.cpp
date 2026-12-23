// Scope: common
#include <cstdio>
#include <cstring>
#include <types.h>

// 0x71015bab50
void Unk_15bab50(void*, char* text, u32 size) {
    size_t length = strlen(text);
    size_t rest = size - length;
    if (rest != 0) {
        snprintf(text + length, rest, "%s", "(");
    }

}
