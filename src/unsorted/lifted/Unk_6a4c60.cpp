// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a42c0;
struct Unk_6a4c60_Self_138;
struct Unk_6a4c60_Arg {
    Unk_6a4c60_Arg() {}
    Unk_6a4c60_Arg(const Unk_6a4c60_Arg&);
    ~Unk_6a4c60_Arg();
    Unk_6a4c60_Self_138* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a4c60_Arg, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a4c60_Arg, field_8, 0x8);
struct Unk_6a4c60_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6a4c60_Self {
    u64 _0[0x27];
    Unk_6a4c60_Self_138* field_138;
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_6a4c60_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_6a4c60_Self, field_140, 0x140);
struct Unk_6a4c60_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a4c60_Self_138, field_48, 0x48);

// 0x71006a4c60
void Unk_6a4c60(Unk_6a42c0* a0, Unk_6a4c60_Arg a1) {
    Unk_6a4c60_Self* self = reinterpret_cast<Unk_6a4c60_Self*>(a0);
    Unk_6a4c60_Self_138* p0 = (&a1)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6a4c60_Self_138_48*>(&p0->field_48)->vf2();
    }
    Unk_6a4c60_Self_138* p1 = self->field_138;
    self->field_138 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6a4c60_Self_138_48*>(&p1->field_48)->vf3();
    }
    self->field_140 = (&a1)->field_8;
}
