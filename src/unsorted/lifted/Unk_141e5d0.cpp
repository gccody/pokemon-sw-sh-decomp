// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_141e5d0_Local40;
struct Unk_5cfad0_Literal {
    Unk_141e5d0_Local40 Unk_5cfad0() const;
};
struct Unk_141e5d0_Local40_18;
struct Unk_141e5d0_Local40 {
    u64 _0[0x3];
    Unk_141e5d0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_141e5d0_Local40, field_18, 0x18);
struct Unk_141e5d0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_141e5d0_Self {
    u64 _0[0xc7];
    u8 field_638;
};
PKMN_OFFSET_ASSERT(Unk_141e5d0_Self, field_638, 0x638);
struct Unk_141e5d0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_141e5d0_Local40_18, field_48, 0x48);
void Unk_1502120(const Unk_5cfaf0_Name&);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern Unk_5cfad0_Literal Unk_2439300 __attribute__((visibility("hidden")));

// 0x710141e5d0
void Unk_141e5d0(void* a0) {
    Unk_141e5d0_Self* self = static_cast<Unk_141e5d0_Self*>(a0);
    Unk_141e5d0_Local40 l0 = (&Unk_2439300)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_141e5d0_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_141e5d0_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (self->field_638 != 0) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
        return;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
}
