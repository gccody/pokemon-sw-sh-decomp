// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a0da0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6a0da0_Self_0;
struct Unk_24ba160_Data_0 {
    u64 _0[0x10];
    Unk_6a0da0_Self_0* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba160_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24ba160_Data_0, field_88, 0x88);
struct Unk_6a0da0_Self {
    Unk_6a0da0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a0da0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a0da0_Self, field_8, 0x8);
struct Unk_6a0da0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a0da0_Self_0, field_48, 0x48);
extern Unk_24ba160_Data_0* Unk_24ba160;

// 0x71006a0da0
u64 Unk_6a0da0(void* a0) {
    Unk_6a0da0_Self* self = static_cast<Unk_6a0da0_Self*>(a0);
    Unk_24ba160_Data_0* p0 = Unk_24ba160;
    Unk_6a0da0_Self_0* p1 = self->field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6a0da0_Self_0_48*>(&p1->field_48)->vf2();
    }
    u64 v0 = self->field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6a0da0_Self_0_48*>(&p1->field_48)->vf2();
    }
    Unk_6a0da0_Self_0* p2 = p0->field_80;
    p0->field_80 = p1;
    u64 v1;
    if (p2 == nullptr) {
        v1 = 0;
    } else {
        u64 r0 = reinterpret_cast<Unk_6a0da0_Self_0_48*>(&p2->field_48)->vf3();
        v1 = r0;
    }
    p0->field_88 = v0;
    if (p1 == nullptr) {
        return v1;
    }
    return reinterpret_cast<Unk_6a0da0_Self_0_48*>(&p1->field_48)->vf3();
}
