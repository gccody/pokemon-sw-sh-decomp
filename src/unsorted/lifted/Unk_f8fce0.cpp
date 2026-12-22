// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f8f820_Self_88;
struct Unk_f8f820_Self_90;
struct Unk_f8f820_Self_140;
struct Unk_f8f820_Self_1f0;
struct Unk_f8f820_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f820_Self_1f0, field_48, 0x48);
struct Unk_f8f820_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f820_Self_140, field_48, 0x48);
struct Unk_f8f820_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f820_Self_90, field_48, 0x48);
struct Unk_f8f820_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f820_Self_88, field_48, 0x48);
struct Unk_f8fce0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f8fce0_Self_8, field_54, 0x54);
struct Unk_f8fce0_Self_0 {
    u64 _0[0x3f];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_f8fce0_Self_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8fce0_Self_0, field_1fc, 0x1fc);
struct Unk_f8fce0_Self {
    Unk_f8fce0_Self_0* field_0;
    Unk_f8fce0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f8fce0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f8fce0_Self, field_8, 0x8);
struct Unk_f8fdb0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self_8, field_54, 0x54);
struct Unk_f8fdb0_Self_0 {
    u64 _0[0x14];
    u8 field_a0[0x158];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
    u32 field_200;
};
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self_0, field_1fc, 0x1fc);
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self_0, field_200, 0x200);
struct Unk_f8fdb0_Self {
    Unk_f8fdb0_Self_0* field_0;
    Unk_f8fdb0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f8fdb0_Self, field_8, 0x8);
void Unk_f6cd80(void*);

// 0x7100f8fce0
void Unk_f8fce0(void* a0) {
    Unk_f8fce0_Self* self = static_cast<Unk_f8fce0_Self*>(a0);
    Unk_f8fce0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f8fce0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_1fc = 1;
    p1->field_1f8 = 1;
}

// 0x7100f8fdb0
void Unk_f8fdb0(void* a0, void* a1) {
    Unk_f8fdb0_Self* self = static_cast<Unk_f8fdb0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_f8fdb0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_f8fdb0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    void* p2 = p1->field_a0;
    p1->field_200 = v0;
    Unk_f6cd80(p2);
    p1->field_1fc = 4;
    p1->field_1f8 = 1;
}
