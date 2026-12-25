// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106e130;
struct Unk_106e130_arg1;
struct Unk_106e2d0;
struct Unk_1078440;
struct Unk_ff2a00_Local290 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local290, field_1e0, 0x1e0);
struct Unk_ff2a00_Local2a8 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local2a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Local2a8, field_4, 0x4);
struct Unk_ff2a00_Self {
    u64 _0[0x2f];
    u32 field_178;
    u8 _17c[0xc];
    u32 field_188;
};
PKMN_OFFSET_ASSERT(Unk_ff2a00_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ff2a00_Self, field_188, 0x188);
struct Unk_1078440_Result {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1078440_Result, field_0, 0x0);
struct Unk_ff2a00_S0 {
    u64 _0[0x2];
};
Unk_ff2a00_Local290 Unk_1064a20(void*);
Unk_1078440_Result* Unk_1078440_getField4cPtr(Unk_1078440*);
u16* Unk_106e2e0(void*);
u32* Unk_106e2d0_getField4Ptr(Unk_106e2d0*);
void Unk_ff3730(void*);
void Unk_106e130_set(Unk_106e130*, const Unk_106e130_arg1*, u16, u32, u16);
struct Unk_1063fe0_Self;
struct Unk_106e210_Value;
void Unk_1064840(Unk_1063fe0_Self*, const Unk_106e210_Value&);
extern void* Unk_24ba5b8;

// 0x7100ff2a00
void Unk_ff2a00(void* a0) {
    Unk_ff2a00_Self* self = static_cast<Unk_ff2a00_Self*>(a0);
    u32 l4;
    u32 l2;
    Unk_ff2a00_S0 l3;
    Unk_ff2a00_Local290 l0 = Unk_1064a20(Unk_24ba5b8);
    Unk_1078440_Result* r0 = Unk_1078440_getField4cPtr(reinterpret_cast<Unk_1078440*>(&l0));
    Unk_ff2a00_Local2a8 l1;
    l1.field_0 = 0;
    if (r0->field_0 != 0) {
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x4);
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xc);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x4) = v0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0xc) = v1;
        l1.field_0 = 1;
    }
    u16 v2 = *Unk_106e2e0(l1.field_4);
    if (*Unk_106e2d0_getField4Ptr(reinterpret_cast<Unk_106e2d0*>(l1.field_4)) == 0) {
        s32 v3 = v2 % 10;
        Unk_ff3730(self);
        if (v3 == 1) {
            self->field_178 = 1;
            l2 = 1;
            Unk_106e130_set(reinterpret_cast<Unk_106e130*>(&l3),
                            reinterpret_cast<const Unk_106e130_arg1*>(&l2), v2, 0, 0);
        } else {
            self->field_188 = 0;
            self->field_178 = 5;
            l4 = 0;
            Unk_106e130_set(reinterpret_cast<Unk_106e130*>(&l3),
                            reinterpret_cast<const Unk_106e130_arg1*>(&l4), v2, 0, 0);
        }
        Unk_1064840(static_cast<Unk_1063fe0_Self*>(Unk_24ba5b8),
                    reinterpret_cast<const Unk_106e210_Value&>(l3));
    }
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
    }
    if (l0.field_1e0 != 0) {
        l0.field_1e0 = 0;
    }
    if (l0.field_190 != 0) {
        l0.field_190 = 0;
    }
    if (l0.field_e0 != 0) {
        l0.field_e0 = 0;
    }
    if (l0.field_90 != 0) {
        if (l0.field_98 != 0) {
            l0.field_98 = 0;
        }
        l0.field_90 = 0;
    }
    if (l0.field_60 != 0) {
        l0.field_60 = 0;
    }
    if (l0.field_4c != 0) {
        l0.field_4c = 0;
    }
    if (l0.field_28 != 0) {
        l0.field_28 = 0;
    }
    if (l0.field_18 != 0) {
        l0.field_18 = 0;
    }
    if (l0.field_10 == 0) {
        return;
    }
    l0.field_10 = 0;
}
