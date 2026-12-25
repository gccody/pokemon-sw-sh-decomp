// Scope: common
// Pia's strings (lib/pia/common/Unk_23a2c98.h): the assignment and the number
// of characters.
#include "pia/common/Unk_23a2c98.h"

#include <string.h>

struct Unk_165c080_arg0;

// The size of the UTF-8 character that starts with `first`, 0 if none does.
inline s32 Unk_165c200_Size(char first) {
    const s8 c = first;
    if (c >= 0) return 1;
    if (c >= -0x3e && c < -0x20) return 2;
    if (c >= -0x20 && c < -0x10) return 3;
    if (c >= -0x10 && c < -8) return 4;
    if (c >= -8 && c < -4) return 5;
    if (c >= -4 && c < -2) return 6;
    return 0;
}

// The number of characters up to the end of the text or the first bad one.
inline u32 Unk_165c200_Count(const char* text, u32 length) {
    u32 count = 0;
    const char* p = text;
    while (*p != '\0' && p - text < length) {
        const s32 size = Unk_165c200_Size(*p);
        u32 step = 1;
        if (size != 0) {
            step = size;
            ++count;
        }
        p += step;
        if (size == 0) return count;
    }
    return count;
}

inline u32 Unk_165c080_Count(const Unk_23a2c98& string) {
    if (string.field_8 != nullptr) {
        if (string.field_14 != 0) {
            if (string.field_18 == 2) return string.field_14 / 2;
            if (string.field_18 == 1) return Unk_165c200_Count(string.field_8, string.field_14);
        }
    }
    return 0;
}

inline bool Unk_165bea0_Equal(const Unk_23a2c98& a, const Unk_23a2c98& b) {
    if (a.field_8 == nullptr && b.field_8 != nullptr) return false;
    if (b.field_8 == nullptr && a.field_8 != nullptr) return false;
    if (a.field_18 != b.field_18) return false;
    if (a.field_14 != b.field_14) return false;
    if (a.field_14 == 0) return true;
    return memcmp(a.field_8, b.field_8, a.field_14) == 0;
}

// 0x710165bea0
nn::pia::Unk_165e060 Unk_23a2c98::vf2(const Unk_23a2c98* other) {
    nn::pia::Unk_165e060 result((nn::pia::Unk_165e060Value<0>()));
    if (!Unk_165bea0_Equal(*this, *other)) {
        if (Unk_165c080_Count(*other) != 0) {
            result = vf5(other->field_8, other->field_14, other->field_18);
        } else {
            vf3();
        }
    }
    vf4(nn::pia::Unk_1653bb0_flags(8));
    return result;
}

// The number of characters.
// 0x710165c080
u32 Unk_165c080(const Unk_165c080_arg0* self) {
    return Unk_165c080_Count(*reinterpret_cast<const Unk_23a2c98*>(self));
}

// 0x710165c200
u32 Unk_165c200(const char* text, u32 length) {
    return Unk_165c200_Count(text, length);
}
