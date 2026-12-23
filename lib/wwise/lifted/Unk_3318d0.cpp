// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3318d0_Local78;
struct Unk_24bbbe0_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(Unk_3318d0_Local78);
    virtual u32 vf5(void*);
    virtual void vf6(void*, u32);
};
struct Unk_3318d0_S0;
struct Unk_3318d0_Local78 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u64 field_18;
    Unk_3318d0_S0* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3318d0_Local78, field_40, 0x40);
struct Unk_3318d0_S0 {
    u64 _0[0x7];
};
extern Unk_24bbbe0_Data_0* Unk_24bbbe0;
extern u64 Unk_24bbd58;
inline u32 Unk_3318d0_Argument(u32 a0, u32 a1, Unk_3318d0_S0& l0, Unk_24bbbe0_Data_0* p1, u64 v0) {
    Unk_3318d0_Local78 l1;
    l1.field_0 = 0;
    l1.field_4 = a0;
    l1.field_8 = 0;
    l1.field_10 = false;
    l1.field_18 = v0;
    l1.field_20 = &l0;
    l1.field_28 = 1;
    l1.field_30 = a1;
    l1.field_38 = 0;
    l1.field_40 = 0;
    return p1->vf4(l1);
}

// 0x71003318d0
void Unk_3318d0(u32 a0, u32 a1) {
    Unk_24bbbe0_Data_0* p0 = Unk_24bbbe0;
    Unk_3318d0_S0 l0;
    if (p0->vf5(&l0) != 1) {
        return;
    }
    Unk_24bbbe0_Data_0* p1 = Unk_24bbbe0;
    u64 v0 = Unk_24bbd58;
    u32 r0 = Unk_3318d0_Argument(a0, a1, l0, p1, v0);
    Unk_24bbbe0_Data_0* p2 = Unk_24bbbe0;
    p2->vf6(&l0, r0);
}
