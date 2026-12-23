// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_102fb40_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_102fb40_Self_8, field_54, 0x54);
struct Unk_102fb40_Self_0 {
    u64 _0[0x28];
    u32 field_140;
    u8 _144[0x2e8];
    u32 field_42c;
};
PKMN_OFFSET_ASSERT(Unk_102fb40_Self_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_102fb40_Self_0, field_42c, 0x42c);
struct Unk_102fb40_Self {
    Unk_102fb40_Self_0* field_0;
    Unk_102fb40_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_102fb40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_102fb40_Self, field_8, 0x8);
struct Unk_102fb40_Arg2_0 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_102fb40_Arg2_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_102fb40_Arg2_0, field_4, 0x4);

// 0x710102fb40
void Unk_102fb40(void* a0, void* a1, void* a2) {
    Unk_102fb40_Self* self = static_cast<Unk_102fb40_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_102fb40_Arg2_0** p2_ = static_cast<Unk_102fb40_Arg2_0**>(a2);
    Unk_102fb40_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = *p1_;
    Unk_102fb40_Arg2_0* p1 = *p2_;
    Unk_102fb40_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (v0 != 0) {
        u32 v1;
        if (p1->field_0 != 0) {
            v1 = 1;
            p2->field_42c = v1;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x140) = 0x300000009;
            return;
        }
        if (p1->field_4 != 0) {
            v1 = 2;
            p2->field_42c = v1;
        }
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x140) = 0x300000009;
        return;
    }
    p2->field_140 = 6;
}
