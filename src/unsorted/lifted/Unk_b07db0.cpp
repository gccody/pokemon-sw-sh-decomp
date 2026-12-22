// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b07db0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b07db0_Self_10, field_54, 0x54);
struct Unk_b07db0_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b07db0_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b07db0_Self_0, field_a0, 0xa0);
struct Unk_b07db0_Self {
    Unk_b07db0_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    Unk_b07db0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b07db0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b07db0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b07db0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b07db0_Self, field_10, 0x10);

// 0x7100b07db0
void Unk_b07db0(void* a0, void* a1) {
    Unk_b07db0_Self* self = static_cast<Unk_b07db0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_b07db0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_b07db0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u32 v2;
    if (v0 == 1) {
        u32 v1 = self->field_8;
        v2 = v1;
        p1->field_a0 = v2;
        p1->field_9c = 1;
        return;
    }
    u32 v3 = self->field_c;
    v2 = v3;
    p1->field_a0 = v2;
    p1->field_9c = 1;
}
