// Scope: common
#include <types.h>
inline int Unk_Strlcpy(char* dst, const char* src, int count) {
    const char* p = src;
    if (count > 0) {
        while (--count > 0) {
            if (*p == '\0')
                break;
            *dst++ = *p++;
        }
        *dst = '\0';
    }
    if (*p != '\0') {
        while (*++p != '\0') {
        }
    }
    return static_cast<int>(p - src);
}
struct Unk_17aa520_Self {
    u8 _0[0xb0];
    char field_b0[0x19];
};
PKMN_OFFSET_ASSERT(Unk_17aa520_Self, field_b0, 0xb0);

// 0x71017aa520
void Unk_17aa520(void* a0, const char* name) {
    Unk_Strlcpy(static_cast<Unk_17aa520_Self*>(a0)->field_b0, name, 0x19);
}
