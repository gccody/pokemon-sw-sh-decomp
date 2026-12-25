// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_e93d00.h"

struct Unk_d89970_Local60_0 {
    virtual void vf0();
    void* field_8;
    Unk_d89970_Local60_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d89970_Local60_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d89970_Local60_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d89970_Local60_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d89970_Local60_0, field_20, 0x20);
struct Unk_d89970_Local60_8;
struct Unk_d89970_Local80 {
    Unk_d89970_Local60_0* field_0;
    Unk_d89970_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d89970_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d89970_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d89970_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d89970_Local80, field_18, 0x18);
struct Unk_d89970_Local60 {
    Unk_d89970_Local60_0* field_0;
    Unk_d89970_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d89970_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d89970_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d89970_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d89970_Local60, field_18, 0x18);
struct Unk_d89970_Local60_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27d92f8_Data_0 {
    u64 _0[0xa];
    void* field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_60, 0x60);
struct Unk_e937c0_Self;
void Unk_e937c0(Unk_e937c0_Self*, u64);
Unk_d89970_Local60 Unk_d89aa0(void*);
extern Unk_27d92f8_Data_0* Unk_27d92f8;
extern u8 Unk_27dc880;

// 0x7100d89970
u64 Unk_d89970(void* a0, u32 a1) {
    s64 v0 = static_cast<s64>(static_cast<s32>(a1)) << 3;
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               *reinterpret_cast<u64*>(&Unk_27dc880 + v0));
    Unk_d89970_Local60 l0 = Unk_d89aa0(a0);
    Unk_d89970_Local60_0* p0 = l0.field_0;
    p0->field_8 = a0;
    p0->field_10 = p0;
    p0->field_18 = 0x98;
    p0->field_20 = 8;
    Unk_d89970_Local60_8* p1 = l0.field_8;
    *reinterpret_cast<u64*>(&Unk_27dc880 + v0) = reinterpret_cast<u64>(p0);
    Unk_27d92f8_Data_0* p2 = Unk_27d92f8;
    Unk_d89970_Local80 l1;
    l1.field_0 = p0;
    l1.field_8 = p1;
    l1.field_10 = l0.field_10;
    l1.field_18 = l0.field_18;
    l0.field_0 = nullptr;
    void* p3 = p2->field_50;
    if (p2->field_58 - reinterpret_cast<u64>(p3) < p2->field_60 - reinterpret_cast<u64>(p3)) {
        Unk_e93d00_Insert(&p2->field_50, p3, &l1);
    }
    Unk_d89970_Local60_0* p4 = l1.field_0;
    l1.field_0 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        l1.field_8->vf3(p4, l1.field_10, l1.field_18);
    }
    Unk_d89970_Local60_0* p5 = l0.field_0;
    u64 v1 = reinterpret_cast<u64*>(&Unk_27dc880)[static_cast<s32>(a1)];
    l0.field_0 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        return v1;
    }
    return v1;
}
