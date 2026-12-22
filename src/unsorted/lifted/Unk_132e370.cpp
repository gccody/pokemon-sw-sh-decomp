// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_132e370_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_132e370_Self_8, field_54, 0x54);
struct Unk_132e370_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x244];
    struct {
        u8 field_2c0[0x28];
    };
    u32 field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_132e370_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132e370_Self_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_132e370_Self_0, field_2e8, 0x2e8);
struct Unk_132e370_Self {
    Unk_132e370_Self_0* field_0;
    Unk_132e370_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_132e370_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132e370_Self, field_8, 0x8);
struct Unk_132e460_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_132e460_Self_8, field_54, 0x54);
struct Unk_132e460_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x23c];
    u8 field_2b8;
    u8 _2b9[0x3];
    u32 field_2bc;
};
PKMN_OFFSET_ASSERT(Unk_132e460_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132e460_Self_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_132e460_Self_0, field_2bc, 0x2bc);
struct Unk_132e460_Self {
    Unk_132e460_Self_0* field_0;
    Unk_132e460_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_132e460_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132e460_Self, field_8, 0x8);
struct Unk_132e7b0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_132e7b0_Self_8, field_54, 0x54);
struct Unk_132e7b0_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x23c];
    u8 field_2b8;
    u8 _2b9[0x3];
    u32 field_2bc;
};
PKMN_OFFSET_ASSERT(Unk_132e7b0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132e7b0_Self_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_132e7b0_Self_0, field_2bc, 0x2bc);
struct Unk_132e7b0_Self {
    Unk_132e7b0_Self_0* field_0;
    Unk_132e7b0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_132e7b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_132e7b0_Self, field_8, 0x8);
u32 Unk_1047680(u32);

// 0x710132e370
void Unk_132e370(void* a0, void* a1) {
    Unk_132e370_Self* self = static_cast<Unk_132e370_Self*>(a0);
    Unk_132e370_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_132e370_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    *reinterpret_cast<Unk_Block<0x28>*>(p1->field_2c0) = *static_cast<Unk_Block<0x28>*>(a1);
    p1->field_2e8 = 0;
    p1->field_78 = 2;
}

// 0x710132e460
void Unk_132e460(void* a0, void* a1) {
    Unk_132e460_Self* self = static_cast<Unk_132e460_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_132e460_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_132e460_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (Unk_1047680(v0) == 1) {
        p1->field_2bc = v0;
        p1->field_2b8 = 1;
    }
    p1->field_78 = 3;
}

// 0x710132e7b0
void Unk_132e7b0(void* a0, void* a1) {
    Unk_132e7b0_Self* self = static_cast<Unk_132e7b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_132e7b0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_132e7b0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (Unk_1047680(v0) == 1) {
        p1->field_2bc = v0;
        p1->field_2b8 = 1;
    }
    p1->field_78 = 3;
}
