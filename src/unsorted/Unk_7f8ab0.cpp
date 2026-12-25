// Scope: common
#include <types.h>

union Unk_7f8ab0_Self {
    u64 raw;
    struct {
        u64 kind : 3;
        u64 field_3 : 5;
        u64 count : 6;
        u64 rest : 50;
    } bits;
};
// 0x71007f8ab0
void Unk_7f8ab0(void* a0, s32 a1) {
    u64* self = static_cast<u64*>(a0);
    if ((*self & 0x3807) == 2) {
        reinterpret_cast<Unk_7f8ab0_Self*>(self)->bits.count =
            (*self + (static_cast<u32>(a1) << 8)) >> 8;
    }
    if ((*self & 0x3807) == 4) {
        reinterpret_cast<Unk_7f8ab0_Self*>(self)->bits.count =
            (*self + (static_cast<u32>(a1) << 8)) >> 8;
    }
}
