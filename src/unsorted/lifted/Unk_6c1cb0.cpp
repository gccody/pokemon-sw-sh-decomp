// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71006c1cb0
bool Unk_6c1cb0(void* a0, void* a1) {
    u16* self = static_cast<u16*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = *self;
    u16 v1 = *p1_;
    return ((v1 ^ v0) & 0xfff) != 0;
}

// 0x71006c1ed0
bool Unk_6c1ed0(void* a0, void* a1) {
    u16* self = static_cast<u16*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = *self;
    u16 v1 = *p1_;
    s32 v2 = v1 ^ v0;
    return (v2 & 0xf) != 0 ? false : (v2 & 0xf0) != 0 ? true : (v2 & 0xf00) == 0;
}
