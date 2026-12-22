// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b22fb0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self_10, field_54, 0x54);
struct Unk_b22fb0_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
    u8 _94[0x93c];
    u64 field_9d0;
};
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self_0, field_9d0, 0x9d0);
struct Unk_b22fb0_Self {
    Unk_b22fb0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b22fb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b22fb0_Self, field_10, 0x10);
struct Unk_b23090_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b23090_Self_10, field_54, 0x54);
struct Unk_b23090_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b23090_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b23090_Self_0, field_90, 0x90);
struct Unk_b23090_Self {
    Unk_b23090_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b23090_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b23090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b23090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b23090_Self, field_10, 0x10);

// 0x7100b22fb0
void Unk_b22fb0(void* a0, void* a1) {
    Unk_b22fb0_Self* self = static_cast<Unk_b22fb0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_b22fb0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = *p1_;
    Unk_b22fb0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_9d0 = v0;
    p1->field_90 = self->field_8;
    p1->field_8c = 1;
}

// 0x7100b23090
void Unk_b23090(void* a0) {
    Unk_b23090_Self* self = static_cast<Unk_b23090_Self*>(a0);
    Unk_b23090_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b23090_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_90 = self->field_8;
    p1->field_8c = 1;
}
