// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f35b60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f35b60_Self_8, field_54, 0x54);
struct Unk_f35b60_Self_0_a8;
struct Unk_f35b60_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x28];
    Unk_f35b60_Self_0_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f35b60_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f35b60_Self_0, field_a8, 0xa8);
struct Unk_f35b60_Self_0_a8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f35b60_Self {
    Unk_f35b60_Self_0* field_0;
    Unk_f35b60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f35b60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f35b60_Self, field_8, 0x8);
struct Unk_f35b60_Self_0_a8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f35b60_Self_0_a8_5d0, field_60, 0x60);
struct Unk_f35b60_Self_0_a8 {
    u64 _0[0xba];
    Unk_f35b60_Self_0_a8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f35b60_Self_0_a8, field_5d0, 0x5d0);
void Unk_f33060(void*, u64, bool, bool, bool);
void Unk_eb8a30(void*, u32);

// 0x7100f35b60
void Unk_f35b60(void* a0, void* a1) {
    Unk_f35b60_Self* self = static_cast<Unk_f35b60_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_f35b60_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = *p1_;
    Unk_f35b60_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (v0 != 0) {
        Unk_f33060(p1, 0xae5e60d114748396, false, true, true);
        p1->field_7c = 0xb;
        reinterpret_cast<Unk_f35b60_Self_0_a8_5d0_60*>(&p1->field_a8->field_5d0->field_60)->vf1(0);
        return;
    }
    p1->field_7c = 0xc;
    Unk_eb8a30(p1->field_a8, 1);
    reinterpret_cast<Unk_f35b60_Self_0_a8_5d0_60*>(&p1->field_a8->field_5d0->field_60)->vf1(0);
}
