// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_5cfaf0_Name;
struct Unk_fa38d0_Local40_18;
struct Unk_fa38d0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_fa38d0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fa38d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fa38d0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fa38d0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fa38d0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_fa4850_Result_2b0;
struct Unk_2402c18 {
    u64 _0[0x56];
    Unk_fa4850_Result_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_2402c18, field_2b0, 0x2b0);
struct Unk_fa38d0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa4850_Result_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa38d0_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_fa38d0_Self, field_548, 0x548);
struct Unk_fa38d0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa38d0_Local40_18, field_48, 0x48);
struct Unk_fa4850_Result_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa4850_Result_2b0, field_48, 0x48);
void Unk_14ac430(Unk_14abe00_Parts*, s32);

// 0x7100fa38d0
void Unk_fa38d0(void* a0) {
    Unk_fa38d0_Self* self = static_cast<Unk_fa38d0_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_fa38d0_Local40 l0;
    l0.field_0 = 0xa9f57b8d956ed09;
    l0.field_8 = reinterpret_cast<u64>("ViewNestholeTimer");
    l0.field_10 = 0x11;
    l0.field_18 = nullptr;
    Unk_2402c18* r0 = p0->Unk_a7bb80<Unk_2402c18>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_fa38d0_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fa38d0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_fa4850_Result_2b0* p2 = r0->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fa4850_Result_2b0_48*>(&p2->field_48)->vf2();
        Unk_14ac430(reinterpret_cast<Unk_14abe00_Parts*>(p2), 1);
        reinterpret_cast<Unk_fa4850_Result_2b0_48*>(&p2->field_48)->vf3();
        return;
    }
    Unk_14ac430(nullptr, 1);
}
