// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1271670_Local40;
struct Unk_5cfad0_Literal {
    Unk_1271670_Local40 Unk_5cfad0() const;
};
struct Unk_1271670_Local40_18;
struct Unk_1271670_Local40 {
    u64 _0[0x3];
    Unk_1271670_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1271670_Local40, field_18, 0x18);
struct Unk_1271670_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1271670_Self {
    u64 _0[0x1a];
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1271670_Self, field_d0, 0xd0);
struct Unk_1271670_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1271670_Local40_18, field_48, 0x48);
Unk_5cfad0_Literal* Unk_1164ea0(u32);
void Unk_1128e40(void*);
Unk_5cfad0_Literal* Unk_1164ec0(u32);

// 0x7101271670
u64 Unk_1271670(void* a0) {
    Unk_1271670_Self* self = static_cast<Unk_1271670_Self*>(a0);
    {
        Unk_1271670_Local40 l0 = Unk_1164ea0(self->field_d0)->Unk_5cfad0();
        Unk_1128e40(&l0);
        Unk_1271670_Local40_18* p0 = l0.field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1271670_Local40_18_48*>(&p0->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    Unk_1271670_Local40 l1 = Unk_1164ec0(self->field_d0)->Unk_5cfad0();
    Unk_1128e40(&l1);
    Unk_1271670_Local40_18* p1 = l1.field_18;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1271670_Local40_18_48*>(&p1->field_48)->vf3();
    l1.field_18 = nullptr;
    return r0;
}
