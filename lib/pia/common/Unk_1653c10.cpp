// Scope: common
// common::FixedString<N>'s vf5 (N2nn3pia6common11FixedStringILj20EEE ...) for six
// sizes: the same code as FixedString<256>'s in lib/pia/common/Unk_1655180.cpp.
#include "pia/common/Unk_23a2c98.h"

u32 Unk_165c200(const char* text, u32 length);  // counts UTF-8 characters

// Copies up to `capacity` characters of `src` and terminates the copy; returns
// its length.
inline size_t Unk_1653c10_Copy(char* dst, const char* src, size_t capacity) {
    size_t i = 0;
    while (*src != '\0' && i < capacity) {
        *dst++ = *src++;
        i++;
    }
    *dst = '\0';
    return i;
}

namespace nn {
namespace pia {
namespace common {

// Copies a string (1 UTF-8, 2 UTF-16) into the buffer.
template <u32 N>
Unk_165e060 FixedString<N>::vf5(const void* text, u32 length, u32 encoding) {
    if (text == nullptr || field_10 < length) {
        return Unk_165e060Value<0x10c07>();
    }
    if (encoding == 2) {
        if (field_10 / 4 * 2 < length) {
            return Unk_165e060Value<0x10c07>();
        }
    } else if (encoding == 1) {
        if (Unk_165c200(static_cast<const char*>(text), length) > field_10 / 4) {
            return Unk_165e060Value<0x10c07>();
        }
    } else {
        return Unk_165e060Value<0x10c07>();
    }
    for (u32 i = 0; i < field_10; i++) {
        m_Buffer[i] = '\0';
    }
    u32 size = 0;
    if (encoding == 1) {
        size = Unk_1653c10_Copy(m_Buffer, static_cast<const char*>(text), field_10);
    } else if (encoding == 2) {
        const u16* src = static_cast<const u16*>(text);
        u16* dst = reinterpret_cast<u16*>(m_Buffer);
        size_t capacity = field_10 / 4 * 2;
        size_t i = 0;
        while (src[i] != 0 && i * 2 < capacity) {
            dst[i] = src[i];
            i++;
        }
        size = i * 2;
        m_Buffer[size] = '\0';
        m_Buffer[size + 1] = '\0';
    }
    field_14 = size;
    field_18 = encoding;
    return Unk_165e060Value<0>();
}

// 0x7101653c10
template Unk_165e060 FixedString<48>::vf5(const void* text, u32 length, u32 encoding);

// 0x71016676f0
template Unk_165e060 FixedString<20>::vf5(const void* text, u32 length, u32 encoding);

// 0x71016869b0
template Unk_165e060 FixedString<32>::vf5(const void* text, u32 length, u32 encoding);

// 0x71016c5220
template Unk_165e060 FixedString<2>::vf5(const void* text, u32 length, u32 encoding);

// 0x71016c5450
template Unk_165e060 FixedString<64>::vf5(const void* text, u32 length, u32 encoding);

// 0x71016d3880
template Unk_165e060 FixedString<16>::vf5(const void* text, u32 length, u32 encoding);

}  // namespace common
}  // namespace pia
}  // namespace nn
