// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d4140_Self_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d4140_Self_0_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_6d4140_Self_0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d4140_Self_0_0, field_60, 0x60);
struct Unk_6d4140_Self {
    Unk_6d4140_Self_0_0** field_0;
    Unk_6d4140_Self_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_6d4140_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d4140_Self, field_8, 0x8);

// 0x71006d4140
void Unk_6d4140(void* a0) {
    Unk_6d4140_Self* self = static_cast<Unk_6d4140_Self*>(a0);
    Unk_6d4140_Self_0_0** p0 = self->field_0;
    Unk_6d4140_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    Unk_6d4140_Self_0_0** p2 = p0;
    do {
        Unk_6d4140_Self_0_0* p3 = *p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_6d4140_Self_0_0_48*>(&p3->field_48)->vf2();
            p3->field_60 = 1 != 0;
            reinterpret_cast<Unk_6d4140_Self_0_0_48*>(&p3->field_48)->vf3();
        }
        p2 = p2 + 1;
    } while (p1 != p2);
}
