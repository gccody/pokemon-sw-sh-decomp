// Scope: common
//
// Whether a text code is of kind 0x10, by the bytes of its value (0x710067c490).
// Placeholder names.
#include <types.h>
template <typename T>
inline u8 Unk_SecondByte(T v) {
    return static_cast<u8>(v >> 8);
}
u32 Unk_67c490(const void*);

// 0x710130a9c0
bool Unk_130a9c0(void* a0) {
    u16* self = static_cast<u16*>(a0);
    if (*self == 0x10) {
        return static_cast<u8>(Unk_SecondByte(Unk_67c490(reinterpret_cast<const void*>(self))) -
                               1) < 2;
    }
    return false;
}

// 0x710130aa40
bool Unk_130aa40(const u16* a0) {
    u16 kind = *a0;
    u32 value = Unk_67c490(a0);
    if (kind != 0x10)
        return false;
    u8 low = Unk_67c490(a0);
    if (Unk_SecondByte(value) != 0x19)
        return false;
    if (low != 0)
        return false;
    return true;
}
