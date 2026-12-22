// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_13304b0_Self_0 {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x1c];
    void* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13304b0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13304b0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_13304b0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13304b0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13304b0_Self_0, field_b0, 0xb0);
struct Unk_1330590_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x1c];
    void* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1330590_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1330590_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1330590_Self_0, field_b0, 0xb0);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71013304b0
void Unk_13304b0(void* a0, void* a1) {
    Unk_13304b0_Self_0** self = static_cast<Unk_13304b0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_13304b0_Self_0* p0 = *self;
    if (v0 <= 2) {
        p0->field_7c = v0 + 2;
        p0->field_78 = 1;
    }
    void* p1 = p0->field_b0;
    u64 l0;
    l0 = 0xa26b6ba1b556e46;
    Unk_132cbc0(p1, &l0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a0), false);
    p0->field_80 = 1;
}

// 0x7101330590
void Unk_1330590(void* a0, void* a1) {
    Unk_1330590_Self_0** self = static_cast<Unk_1330590_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_1330590_Self_0* p0 = *self;
    u32 v1;
    if (v0 != 0) {
        if (v0 != 1) {
            return;
        }
        void* p1 = p0->field_b0;
        u64 l0;
        l0 = 0xa26b6ba1b556e46;
        Unk_132cbc0(p1, &l0);
        Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a0), false);
        v1 = 1;
    } else {
        v1 = 2;
    }
    p0->field_80 = v1;
}
