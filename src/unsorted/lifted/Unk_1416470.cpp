// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14121c0;
struct Unk_1416470_Self_0_78;
struct Unk_1416470_Self_0 {
    u64 _0[0xf];
    Unk_1416470_Self_0_78* field_78;
    u8 _80[0x8];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1416470_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1416470_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1416470_Self_0, field_8c, 0x8c);
struct Unk_1416470_S0 {
    u64 _0[0x3];
    u32 field_18;
    u32 field_1c;
    u8 _20[0x18];
};
PKMN_OFFSET_ASSERT(Unk_1416470_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1416470_S0, field_1c, 0x1c);
struct Unk_1416470_Self_0_78 {
    u64 _0[0xbd];
    Unk_1416470_S0 field_5e8[16];
    u8 _968[0xc];
    u32 field_974;
};
PKMN_OFFSET_ASSERT(Unk_1416470_Self_0_78, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_1416470_Self_0_78, field_974, 0x974);
Unk_1416470_Self_0_78* Unk_14121c0_call(Unk_14121c0*);

// 0x7101416470
Unk_1416470_Self_0_78* Unk_1416470(void* a0) {
    Unk_1416470_Self_0** self = static_cast<Unk_1416470_Self_0**>(a0);
    Unk_1416470_Self_0* p0 = *self;
    Unk_1416470_Self_0_78* p1 = p0->field_78;
    u32 v0 = p1->field_974;
    if (v0 != 0) {
        u64 v1 = 0x25e;
        bool v2 = false;
        s32 v5;
        for (;;) {
            Unk_1416470_S0* p2 = &p1->field_5e8[reinterpret_cast<u32*>(p1)[v1]];
            u32 v3 = p2->field_18;
            u32 v4 = p2->field_1c;
            v5 = v2 | v3 != v4;
            if (v1 - 0x25d >= v0 || v3 != v4) {
                break;
            }
            v1 = v1 + 1;
            v2 = v5 != 0;
        }
        if (v5 != 0) {
            p0->field_88 = 1;
            p0->field_8c = 2;
            return p1;
        }
    }
    return Unk_14121c0_call(reinterpret_cast<Unk_14121c0*>(p1));
}
