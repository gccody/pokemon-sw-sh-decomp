// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_406230;
struct Unk_404590_Self_18 {
    u8 _0[0x26b];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 29, field_26b_29 : 1, : 10; }; };
};
struct Unk_404590_Self {
    u64 _0[0x3];
    Unk_404590_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_404590_Self, field_18, 0x18);
struct Unk_405dc0_Self_18 {
    u32 _0[0x99];
    u32 field_264;
    u8 _268[0x3];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 22, field_26b_22 : 3, : 15; }; };
};
PKMN_OFFSET_ASSERT(Unk_405dc0_Self_18, field_264, 0x264);
struct Unk_405dc0_Self {
    u64 _0[0x3];
    Unk_405dc0_Self_18* field_18;
    u8 _20[0x8];
    u32 field_28;
    u8 _2c[0x28];
    u16 field_54;
    u8 _56[0x3a];
    u32 field_90;
    u8 _94[0x4];
    u8 field_98[0x10];
    u32 field_a8;
    u8 _ac[0x56];
    u8 field_102[0xc];
    u8 field_10e[0x8];
};
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_405dc0_Self, field_10e, 0x10e);
u32 Unk_3cce10(void*, u32, bool);
u32 Unk_4062c0(void*, u32);
void Unk_406230_update(Unk_406230*, u16, u16);

// 0x7100404590
bool Unk_404590(void* a0) {
    Unk_404590_Self* self = static_cast<Unk_404590_Self*>(a0);
    return static_cast<u64>(self->field_18->field_26b_29) != 0;
}

// 0x7100405dc0
u32 Unk_405dc0(void* a0, u32 a1, bool a2) {
    Unk_405dc0_Self* self = static_cast<Unk_405dc0_Self*>(a0);
    u32 r0 = Unk_3cce10(self, a1, a2);
    if (a1 <= 1) {
        if (Unk_4062c0(self->field_98, self->field_a8) == static_cast<u32>(-1)) {
            return 2;
        }
        Unk_405dc0_Self_18* p0 = self->field_18;
        u32 v1;
        if (!(static_cast<u32>(p0->field_26b) & 0x400000)) {
            u32 v0 = p0->field_264;
            v1 = v0;
        } else {
            v1 = 0;
        }
        p0->field_264 = 0;
        p0->field_26b_22 = 0;
        self->field_28 += v1;
        Unk_406230_update(reinterpret_cast<Unk_406230*>(self->field_98), static_cast<u16>(v1), *(self->field_54 != 1 ? reinterpret_cast<u16*>(self->field_102) : reinterpret_cast<u16*>(self->field_10e)));
        self->field_90 = 3;
        return r0;
    }
    return r0;
}
