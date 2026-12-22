// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_921f20_Self_0 {
    u8 _0[0xa0];
    u8 field_a0;
    u8 _a1[0x7];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_921f20_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_921f20_Self_0, field_a8, 0xa8);
void Unk_901450(u32);
void Unk_14e6550(u64, void*, bool, bool);
extern u8 Unk_27d3c60 __attribute__((visibility("hidden")));

// 0x7100921f20
bool Unk_921f20(void* a0) {
    Unk_921f20_Self_0** self = static_cast<Unk_921f20_Self_0**>(a0);
    Unk_921f20_Self_0* p0 = *self;
    Unk_901450(0xa);
    Unk_14e6550(p0->field_a8, &Unk_27d3c60, 1, 0);
    p0->field_a0 = 1;
    return false;
}
