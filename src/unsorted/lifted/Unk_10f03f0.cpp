// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f03f0_Self_8 {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x18];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_10f03f0_Self_8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10f03f0_Self_8, field_90, 0x90);
struct Unk_10f03f0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f03f0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10f03f0_Self_0, field_80, 0x80);
struct Unk_10f03f0_Self {
    Unk_10f03f0_Self_0* field_0;
    Unk_10f03f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10f03f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f03f0_Self, field_8, 0x8);

// 0x71010f03f0
void Unk_10f03f0(void* a0) {
    Unk_10f03f0_Self* self = static_cast<Unk_10f03f0_Self*>(a0);
    Unk_10f03f0_Self_0* p0 = self->field_0;
    Unk_10f03f0_Self_8* p1 = self->field_8;
    u64 v0 = p1->field_70;
    u64 l1;
    u64 l0;
    l0 = p1->field_90;
    l1 = v0;
    reinterpret_cast<void (*)(void*, void*, void*)>(p0->field_60)(p0->field_80, &l1, &l0);
}
