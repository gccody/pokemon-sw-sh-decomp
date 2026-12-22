// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10d97b0_Self_8 {
    u8 _0[0x70];
    u64 field_70;
    u8 _78[0x18];
    u64 field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self_8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self_8, field_98, 0x98);
struct Unk_10d97b0_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self_0, field_80, 0x80);
struct Unk_10d97b0_Self {
    Unk_10d97b0_Self_0* field_0;
    Unk_10d97b0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10d97b0_Self, field_8, 0x8);

// 0x71010d97b0
void Unk_10d97b0(void* a0) {
    Unk_10d97b0_Self* self = static_cast<Unk_10d97b0_Self*>(a0);
    Unk_10d97b0_Self_0* p0 = self->field_0;
    Unk_10d97b0_Self_8* p1 = self->field_8;
    u64 v0 = p1->field_70;
    u64 v1 = p1->field_90;
    u32 v2 = p1->field_98;
    u64 l0;
    l0 = v0;
    u64 l1;
    l1 = v1;
    u32 l2;
    l2 = v2;
    u64 v3 = p0->field_60;
    reinterpret_cast<void (*)(void*, void*, void*, void*)>(v3)(p0->field_80, &l0, &l1, &l2);
}
