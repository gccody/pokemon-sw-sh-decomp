// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bdd98;
struct Unk_926310_Self_68_60 {
    virtual Unk_23bdd98* vf0();
    u8 _8[0x144];
    u32 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_926310_Self_68_60, field_14c, 0x14c);
struct Unk_926310_Self_68;
struct Unk_926310_Self {
    u8 _0[0x68];
    Unk_926310_Self_68* field_68;
    u8 _70[0x28];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_926310_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_926310_Self, field_98, 0x98);
struct Unk_926310_Self_68 {
    u8 _0[0x60];
    Unk_926310_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_926310_Self_68, field_60, 0x60);
struct Unk_23bdd98 {
    Unk_23bdd98* Unk_GetType();
    Unk_23bdd98* field_0;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_0, 0x0);

// 0x71009260c0
void Unk_9260c0(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 1;
}

// 0x7100926310
void Unk_926310(void* a0) {
    Unk_926310_Self* self = static_cast<Unk_926310_Self*>(a0);
    Unk_926310_Self_68_60* p0 = self->field_68->field_60;
    Unk_23bdd98* r0 = p0->vf0();
    Unk_23bdd98* r1 = r0->Unk_GetType();
    Unk_23bdd98* p1 = r0;
    while (p1 != r1) {
        Unk_23bdd98* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_14c = 0;
    self->field_98 = 1;
}
