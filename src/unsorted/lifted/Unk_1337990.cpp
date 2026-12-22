// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1337990_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1337990_Self_8, field_54, 0x54);
struct Unk_1337990_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x22c];
    bool field_2dc;
    u8 _2dd[0x3];
    u8 field_2e0;
    u8 _2e1[0x3];
    u32 field_2e4;
};
PKMN_OFFSET_ASSERT(Unk_1337990_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1337990_Self_0, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_1337990_Self_0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1337990_Self_0, field_2e4, 0x2e4);
struct Unk_1337990_Self {
    Unk_1337990_Self_0* field_0;
    Unk_1337990_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1337990_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1337990_Self, field_8, 0x8);
u32 Unk_1047680(u32);
void Unk_132d490(void*);

// 0x7101337990
void Unk_1337990(void* a0, void* a1) {
    Unk_1337990_Self* self = static_cast<Unk_1337990_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_1337990_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_1337990_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (Unk_1047680(v0) == 1) {
        p1->field_2e4 = v0;
        p1->field_2e0 = 1;
    }
    p1->field_2dc = false;
    Unk_132d490(p1->field_b0);
}
