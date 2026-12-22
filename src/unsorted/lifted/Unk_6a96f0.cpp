// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a9270;
struct Unk_6a96f0_Self_18;
struct Unk_6a96f0_Arg {
    Unk_6a96f0_Arg() {}
    Unk_6a96f0_Arg(const Unk_6a96f0_Arg&);
    ~Unk_6a96f0_Arg();
    Unk_6a96f0_Self_18* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a96f0_Arg, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a96f0_Arg, field_8, 0x8);
struct Unk_6a96f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a96f0_Self {
    u64 _0[0x3];
    Unk_6a96f0_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a96f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a96f0_Self, field_20, 0x20);
struct Unk_6a96f0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a96f0_Self_18, field_48, 0x48);

// 0x71006a96f0
void Unk_6a96f0(Unk_6a9270* a0, Unk_6a96f0_Arg a1) {
    Unk_6a96f0_Self* self = reinterpret_cast<Unk_6a96f0_Self*>(a0);
    Unk_6a96f0_Self_18* p0 = (&a1)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a96f0_Self_18_48*>(&p0->field_48)->vf2();
    }
    Unk_6a96f0_Self_18* p1 = self->field_18;
    self->field_18 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6a96f0_Self_18_48*>(&p1->field_48)->vf3();
    }
    self->field_20 = (&a1)->field_8;
}
