// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b08380_Self_20 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b08380_Self_20, field_54, 0x54);
struct Unk_b08380_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b08380_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b08380_Self_0, field_a0, 0xa0);
struct Unk_b08380_Self {
    Unk_b08380_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    Unk_b08380_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b08380_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08380_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08380_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b08380_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b08380_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b08380_Self, field_20, 0x20);
struct Unk_b08380_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b08380_Arg1, field_18, 0x18);
void Unk_b08430(void*, const void*);

// 0x7100b08380
void Unk_b08380(void* a0, void* a1) {
    Unk_b08380_Self* self = static_cast<Unk_b08380_Self*>(a0);
    Unk_b08380_Arg1* p1_ = static_cast<Unk_b08380_Arg1*>(a1);
    Unk_b08380_Self_20* p0 = self->field_20;
    if (p0 == nullptr) {
        return;
    }
    Unk_b08380_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u32 v1;
    if (p1_->field_18 == self->field_10) {
        Unk_b08430(self->field_18, reinterpret_cast<const void*>(p1_));
        u32 v0 = self->field_8;
        v1 = v0;
        p1->field_a0 = v1;
        p1->field_9c = 1;
        return;
    }
    u32 v2 = self->field_c;
    v1 = v2;
    p1->field_a0 = v1;
    p1->field_9c = 1;
}
