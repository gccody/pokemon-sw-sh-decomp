// Scope: common
//
// NEX 4.6.8: reads bytes written in hexadecimal.
#include <types.h>

inline u8 Unk_GetDigit(u8 c) { return c >= 'A' && c <= 'F' ? c - 'A' + 10 : c - '0'; }


// NON_MATCHING: `add w12, w14, w12` (and the second digit's) for `add w12, w12, w14`
// 0x71015bd5a0: `size` bytes out of the two digits (upper case) each has.
void Unk_15bd5a0(const char* text, u8* out, size_t size) {
    for (size_t i = 0; i < size; ++i) {
        out[i] = Unk_GetDigit(text[i * 2]) << 4 | Unk_GetDigit(text[i * 2 + 1]);
    }
}
