// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bdd98;
struct Unk_932540_Self_68_60 {
    virtual Unk_23bdd98* vf0();
    u8 _8[0x638];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_932540_Self_68_60, field_640, 0x640);
struct Unk_932540_Self_68;
struct Unk_932540_Self {
    u8 _0[0x68];
    Unk_932540_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x5];
    u8 field_8d;
};
PKMN_OFFSET_ASSERT(Unk_932540_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_932540_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_932540_Self, field_8d, 0x8d);
struct Unk_932540_Self_68 {
    u8 _0[0x60];
    Unk_932540_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_932540_Self_68, field_60, 0x60);
struct Unk_23bdd98 {
    Unk_23bdd98* Unk_GetType();
    Unk_23bdd98* field_0;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_0, 0x0);
void Unk_e80810(u64);

// 0x7100932220
void Unk_932220(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 1;
}

// 0x7100932540
void Unk_932540(void* a0) {
    Unk_932540_Self* self = static_cast<Unk_932540_Self*>(a0);
    Unk_932540_Self_68_60* p0 = self->field_68->field_60;
    Unk_23bdd98* r0 = p0->vf0();
    Unk_23bdd98* r1 = r0->Unk_GetType();
    Unk_23bdd98* p1 = r0;
    while (p1 != r1) {
        Unk_23bdd98* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_640 = 1;
    self->field_8d = 1;
    Unk_e80810(self->field_80);
}
