// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
u32 Unk_67c490(const void*);

// 0x710130ab30
bool Unk_130ab30(void* a0) {
    u16* self = static_cast<u16*>(a0);
    if (*self == 0x10) {
        return Unk_Flag<0, 0xff>((Unk_67c490(self) >> 8) - 0x11) < 8;
    }
    return false;
}

// 0x710130ab70
bool Unk_130ab70(void* a0) {
    u16* self = static_cast<u16*>(a0);
    if (*self == 0x10) {
        return Unk_Flag<8, 0xff>(Unk_67c490(self)) == 0x64;
    }
    return false;
}
