// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f42f0_Self_8 {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x3];
    u8 field_74[0x18];
    u8 field_8c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self_8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self_8, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self_8, field_8c, 0x8c);
struct Unk_10f42f0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self_0, field_80, 0x80);
struct Unk_10f42f0_Self {
    Unk_10f42f0_Self_0* field_0;
    Unk_10f42f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f42f0_Self, field_8, 0x8);

// 0x71010f42f0
void Unk_10f42f0(void* a0) {
    Unk_10f42f0_Self* self = static_cast<Unk_10f42f0_Self*>(a0);
    Unk_10f42f0_Self_0* p0 = self->field_0;
    Unk_10f42f0_Self_8* p1 = self->field_8;
    u8 v0 = p1->field_70;
    u8 l1;
    void* l0;
    l0 = p1->field_74;
    l1 = v0;
    void* l2;
    l2 = p1->field_8c;
    reinterpret_cast<void (*)(void*, void*, void*, void*)>(p0->field_60)(p0->field_80, &l1, &l0,
                                                                         &l2);
}
