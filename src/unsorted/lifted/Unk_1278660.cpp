// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7101278660
void Unk_1278660(const bool* a0, bool** a1) {
    u8* self = reinterpret_cast<u8*>(const_cast<bool*>(a0));
    u8** p1_ = reinterpret_cast<u8**>(a1);
    u8* p0 = *p1_;
    u8 v0 = *self;
    *p0 = v0;
}

// 0x71012786a0
void Unk_12786a0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p0 = *p1_;
    u64 v0 = *self;
    *p0 = v0;
}
