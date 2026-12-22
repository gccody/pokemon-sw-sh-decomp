// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13375f0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13375f0_Self_8, field_54, 0x54);
struct Unk_13375f0_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x238];
    u8 field_2e8;
    u8 _2e9[0x3];
    u32 field_2ec;
};
PKMN_OFFSET_ASSERT(Unk_13375f0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13375f0_Self_0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13375f0_Self_0, field_2ec, 0x2ec);
struct Unk_13375f0_Self {
    Unk_13375f0_Self_0* field_0;
    Unk_13375f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13375f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13375f0_Self, field_8, 0x8);
struct Unk_13376d0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13376d0_Self_8, field_54, 0x54);
struct Unk_13376d0_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x238];
    u8 field_2e8;
    u8 _2e9[0x3];
    u32 field_2ec;
};
PKMN_OFFSET_ASSERT(Unk_13376d0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13376d0_Self_0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13376d0_Self_0, field_2ec, 0x2ec);
struct Unk_13376d0_Self {
    Unk_13376d0_Self_0* field_0;
    Unk_13376d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13376d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13376d0_Self, field_8, 0x8);
void Unk_132d490(void*);

// 0x71013375f0
void Unk_13375f0(void* a0, void* a1) {
    Unk_13375f0_Self* self = static_cast<Unk_13375f0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_13375f0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = *p1_;
    Unk_13375f0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_2ec = v0;
    p1->field_2e8 = 1;
    Unk_132d490(p1->field_b0);
}

// 0x71013376d0
void Unk_13376d0(void* a0) {
    Unk_13376d0_Self* self = static_cast<Unk_13376d0_Self*>(a0);
    Unk_13376d0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_13376d0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_2ec = 2;
    p1->field_2e8 = 1;
    Unk_132d490(p1->field_b0);
}
