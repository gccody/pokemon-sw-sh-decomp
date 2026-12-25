// Scope: common
#include <types.h>
struct Unk_35bcd0_Local30 {
    bool field_0;
    u8 _1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_35bcd0_Local30, field_0, 0x0);
struct Unk_35bcd0_Self_8 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x2];
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_35bcd0_Self_8, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_35bcd0_Self_8, field_a, 0xa);
struct Unk_35bcd0_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_35bcd0_Self_8* field_8;
    u16 field_10;
    u8 field_12;
};
PKMN_OFFSET_ASSERT(Unk_35bcd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35bcd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_35bcd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_35bcd0_Self, field_12, 0x12);
Unk_35bcd0_Self_8* Unk_35b870(void*, void*, u32, u32, u32, void*, u64, u64);
Unk_35bcd0_Self_8* Unk_35be10(void*, void*, void*, u32, u32, u64, u64);
extern u64 Unk_24bbc28;

// 0x710035bcd0
u32 Unk_35bcd0(void* a0, u32 a1, void* a2, u32 a3, u32 a4, u64 a5, u64 a6) {
    Unk_35bcd0_Self* self = static_cast<Unk_35bcd0_Self*>(a0);
    u32 v0 = self->field_0;
    if (v0 != a3) {
        return 0;
    }
    Unk_35bcd0_Local30 l0;
    l0.field_0 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    Unk_35bcd0_Self_8* p0;
    if (a3 != 0) {
        u8 v1 = self->field_12;
        if (v1 != 0) {
            Unk_35bcd0_Self_8* r0 = Unk_35b870(self, a2, a3, a1, a4, &l0, a5, a6);
            p0 = r0;
        } else {
            Unk_35bcd0_Self_8* p1 = self->field_8;
            Unk_35bcd0_Self_8* r1 = Unk_35be10(self, p1, a2, a3, a1, a5, a6);
            p0 = r1;
        }
    } else {
        Unk_35bcd0_Self_8* p2 = self->field_8;
        p0 = p2;
    }
    if (p0 == nullptr) {
        return 0;
    }
    u16 v2 = self->field_10;
    u16 v3 = p0->field_a;
    if (v2 >= 0x64 && v3 >= 0x64) {
        return p0->field_4;
    }
    u64 v4 = Unk_24bbc28;
    u64 v5 = 1 + v4 * 0x5851f42d4c957f2d;
    Unk_24bbc28 = v5;
    u32 r = static_cast<s32>(static_cast<f64>(static_cast<s32>(static_cast<u32>(v5 >> 0x21))) * 4.656612875245797e-06);
    u32 w = static_cast<u16>(v3 * v2);
    u32 v6 = p0->field_4;
    return r < w ? v6 : 0;
}
