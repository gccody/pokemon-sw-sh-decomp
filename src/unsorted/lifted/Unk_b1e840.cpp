// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ce160;
struct Unk_b1e840;
struct Unk_b1e840_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b1e840_Self_10, field_54, 0x54);
struct Unk_b1e840_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1e840_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1e840_Self_0, field_a0, 0xa0);
struct Unk_b1e840_Self {
    Unk_b1e840_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    Unk_b1e840_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1e840_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1e840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e840_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b1e840_Self, field_10, 0x10);
bool Unk_b1cb40(Unk_23ce160*);

// 0x7100b1e840
void Unk_b1e840_call(const Unk_b1e840* a0, const u32* a1) {
    Unk_b1e840_Self* self = reinterpret_cast<Unk_b1e840_Self*>(const_cast<Unk_b1e840*>(a0));
    u32* p1_ = reinterpret_cast<u32*>(const_cast<u32*>(a1));
    Unk_b1e840_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_b1e840_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u32 v2;
    if (v0 == 2 && Unk_b1cb40(reinterpret_cast<Unk_23ce160*>(p1))) {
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
