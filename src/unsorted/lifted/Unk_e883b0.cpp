// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_e883b0_Local60_0;
struct Unk_e883b0_Local60_20;
struct Unk_e883b0_Local60 {
    Unk_e883b0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_e883b0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60, field_20, 0x20);
struct Unk_e883b0_Self_58;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_e883b0_Self_58* field_0;
};
using Unk_e883b0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_e883b0_Local28, field_0, 0x0);
struct Unk_e883b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e883b0_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    Unk_e883b0_Self_58* field_58;
    u64 field_60;
    u8 _68[0x78];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_e883b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e883b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e883b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e883b0_Self, field_e0, 0xe0);
struct Unk_e883b0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e883b0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e883b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e883b0_Self_58, field_48, 0x48);
struct Unk_e883b0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60_0, field_48, 0x48);
struct Unk_e883b0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e883b0_Local60_20, field_48, 0x48);
Unk_e883b0_Local60 Unk_e884e0(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x7100e883b0
u64 Unk_e883b0(void* a0, void* a1) {
    Unk_e883b0_Self* self = static_cast<Unk_e883b0_Self*>(a0);
    Unk_e883b0_Local60 l0 = Unk_e884e0("bin/battle/data_table/battle_effect.prmb");
    Unk_e883b0_Local28 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(
        Unk_24ba738, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, a1, nullptr);
    Unk_e883b0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e883b0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_e883b0_Self_58* p1 = l1.field_0;
    self->field_58 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e883b0_Self_58_48*>(&p1->field_48)->vf2();
        if (self->field_60 != 0 || self->field_e0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), self->field_50, true);
        }
        reinterpret_cast<Unk_e883b0_Self_58_48*>(&p1->field_48)->vf3();
    }
    if (l0.field_18 != 0) {
        Unk_e883b0_Local60_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e883b0_Local60_0_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    Unk_e883b0_Local60_20* p3 = l0.field_20;
    l0.field_18 = 0;
    l0.field_10 = "";
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_e883b0_Local60_20_48*>(&p3->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}
