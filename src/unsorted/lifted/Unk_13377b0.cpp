// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13377b0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x264];
    u8 field_2e8;
    u8 _2e9[0x3];
    u32 field_2ec;
};
PKMN_OFFSET_ASSERT(Unk_13377b0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13377b0_Self_0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13377b0_Self_0, field_2ec, 0x2ec);
Unk_13377b0_Self_0* Unk_1337140(void*, u32);

// 0x71013377b0
Unk_13377b0_Self_0* Unk_13377b0(void* a0) {
    Unk_13377b0_Self_0** self = static_cast<Unk_13377b0_Self_0**>(a0);
    Unk_13377b0_Self_0* p0 = *self;
    if (p0->field_2e8 != 0) {
        u32 v0 = p0->field_2ec;
        u32 v1;
        switch (v0) {
            case 1: {
                v1 = 6;
                break;
            }
            case 0: {
                v1 = 4;
                break;
            }
            case 2:
                return Unk_1337140(p0, 0);
            default:
                return p0;
        }
        p0->field_80 = v1;
        return p0;
    }
    return p0;
}
