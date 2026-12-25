// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_b77710_File;

struct Unk_239a418;
struct Unk_23f4660_Name;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_a6de60_Self {
    u32 _0[0x5c9];
    u32 field_1724;
    u8 _1728[0xb];
    bool field_1733;
    u8 _1734[0xc];
    u64 field_1740;
    u64 field_1748;
};
PKMN_OFFSET_ASSERT(Unk_a6de60_Self, field_1724, 0x1724);
PKMN_OFFSET_ASSERT(Unk_a6de60_Self, field_1733, 0x1733);
PKMN_OFFSET_ASSERT(Unk_a6de60_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_a6de60_Self, field_1748, 0x1748);
struct Unk_a6de60_Local80_20;
struct Unk_a6de60_Local80 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a6de60_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80, field_28, 0x28);
struct Unk_a6de60_Local50 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a6de60_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a6de60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6de60_Local50, field_28, 0x28);
struct Unk_a6de60_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a6de60_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6de60_Local80_20, field_48, 0x48);
struct Unk_a6dfc0_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_a6dfc0_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_a6dfc0_Local70_0;
struct Unk_a6dfc0_Local70_20;
struct Unk_a6dfc0_Local70 {
    Unk_a6dfc0_Local70_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a6dfc0_Local70_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70, field_20, 0x20);
struct Unk_a6dfc0_Local28_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_a6dfc0_Local28_0* field_0;
};
using Unk_a6dfc0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local28, field_0, 0x0);
struct Unk_a6dfc0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6dfc0_Self_0_2298;
struct Unk_a6dfc0_Self_0 {
    u64 _0[0x453];
    Unk_a6dfc0_Self_0_2298* field_2298;
    u8 _22a0[0x100];
    u8 field_23a0[0x8];
    Unk_a6dfc0_Local28_0* field_23a8;
    u64 field_23b0;
    u8 _23b8[0x78];
    u64 field_2430;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self_0, field_2298, 0x2298);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self_0, field_23a0, 0x23a0);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self_0, field_23a8, 0x23a8);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self_0, field_23b0, 0x23b0);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self_0, field_2430, 0x2430);
struct Unk_a6dfc0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6dfc0_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6dfc0_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a6dfc0_Self_0_2298 {
    u64 _0[0x32];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self_0_2298, field_190, 0x190);
struct Unk_a6dfc0_Self {
    Unk_a6dfc0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Self, field_8, 0x8);
struct Unk_a6dfc0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local28_0, field_48, 0x48);
struct Unk_a6dfc0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70_0, field_48, 0x48);
struct Unk_a6dfc0_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local70_20, field_48, 0x48);
struct Unk_a6dfc0_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6dfc0_Local40_8, field_48, 0x48);
Unk_a6de60_Local80 Unk_9b2290(const char*);
void Unk_95ae30(void*, const Unk_23f4660_Name*, bool);
Unk_a6dfc0_Local70 Unk_a49010(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x7100a6de60
u64 Unk_a6de60(void* a0) {
    Unk_a6de60_Self* self = static_cast<Unk_a6de60_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1704) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x170c) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1714) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x171c) = 0xff000000ff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16fc) = 0xff000000ff;
    self->field_1724 = 0xff;
    self->field_1740 = 0x400000004;
    self->field_1748 = 0x400000004;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x1731) = 0;
    self->field_1733 = false;
    Unk_a6de60_Local50 l1;
    Unk_a6de60_Local80 l0 = Unk_9b2290("bin/battle/waza/sequence/tu002.bseq");
    l1.field_8 = l0.field_8;
    const char* p0 = l0.field_10;
    u64 v0 = l0.field_18;
    Unk_a6de60_Local80_20* p1 = l0.field_20;
    u32 v1 = l0.field_28;
    l1.field_10 = p0;
    l1.field_18 = v0;
    l0.field_20 = nullptr;
    l1.field_20 = p1;
    l1.field_28 = v1;
    l1.field_0 = l0.field_0;
    l0.field_0 = nullptr;
    Unk_95ae30(self, reinterpret_cast<const Unk_23f4660_Name*>(&l1), false);
    if (l1.field_18 != 0) {
        Unk_Release(l1.field_0);
    }
    Unk_a6de60_Local80_20* p2 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_18 = 0;
    l1.field_10 = "";
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a6de60_Local80_20_48*>(&p2->field_48)->vf3();
    l1.field_20 = nullptr;
    return r0;
}

// 0x7100a6dfc0
u64 Unk_a6dfc0(void* a0) {
    Unk_a6dfc0_Self* self = static_cast<Unk_a6dfc0_Self*>(a0);
    Unk_a6dfc0_Self_0* p0 = self->field_0;
    Unk_a6dfc0_Self_0_2298* p1 = p0->field_2298;
    void* p2 = p1->field_190;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p2));
    Unk_a6dfc0_Local70 l1 =
        Unk_a49010("bin/chara/data/tr/tr0001_00_champion/anm/tr0001_00_battle02.gfbanmcfg");
    u64 v0 = self->field_8;
    void* p3 = Unk_24ba738;
    Unk_a6dfc0_Local28 l2 =
        Unk_239a528_Load<Unk_b77710_File>(p3, 1, &l1, 0, v0, reinterpret_cast<u64>(&l0));
    Unk_a6dfc0_Local28_0* p4 = p0->field_23a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a6dfc0_Local28_0_48*>(&p4->field_48)->vf3();
        p0->field_23a8 = nullptr;
    }
    Unk_a6dfc0_Local28_0* p5 = l2.field_0;
    p0->field_23a8 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_a6dfc0_Local28_0_48*>(&p5->field_48)->vf2();
        u64 v1 = p0->field_23b0;
        if (v1 != 0 || p0->field_2430 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), p0->field_23a0, true);
        }
        reinterpret_cast<Unk_a6dfc0_Local28_0_48*>(&p5->field_48)->vf3();
    }
    u64 v2 = l1.field_18;
    if (v2 != 0) {
        Unk_a6dfc0_Local70_0* p6 = l1.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_a6dfc0_Local70_0_48*>(&p6->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_a6dfc0_Local70_20* p7 = l1.field_20;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_0 = nullptr;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_a6dfc0_Local70_20_48*>(&p7->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    Unk_a6dfc0_Local40_8* p8 = l0.field_8;
    if (p8 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a6dfc0_Local40_8_48*>(&p8->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}
