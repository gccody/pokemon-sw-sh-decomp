// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_347090;
struct Unk_331a90_Local88;
struct Unk_24bbbe0_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(Unk_331a90_Local88);
    virtual u32 vf5(void*);
    virtual void vf6(void*, u32);
};
struct Unk_331a90_S0;
struct Unk_331a90_Local88 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u64 field_18;
    Unk_331a90_S0* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x4];
    void* field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_331a90_Local88, field_40, 0x40);
struct Unk_331a90_S0 {
    u64 _0[0x7];
};
u32 Unk_347090(const Unk_347090*, u32);
extern Unk_24bbbe0_Data_0* Unk_24bbbe0;
extern u64 Unk_24bbd58;
inline u32 Unk_331a90_Argument(u64 a0, u32 a1, u32 a2, Unk_331a90_S0& l0, Unk_24bbbe0_Data_0* p1, u32 v0, u64 v1) {
    Unk_331a90_Local88 l1;
    l1.field_0 = 0;
    l1.field_4 = v0;
    l1.field_8 = 0;
    l1.field_10 = false;
    l1.field_18 = v1;
    l1.field_20 = &l0;
    l1.field_28 = 3;
    l1.field_30 = a2;
    l1.field_38 = reinterpret_cast<void*>(a0);
    l1.field_40 = a1;
    return p1->vf4(l1);
}

// 0x7100331a90
void Unk_331a90(u64 a0, u32 a1, u32 a2, u64 a3) {
    *reinterpret_cast<u32*>(a3) = Unk_347090(reinterpret_cast<const struct Unk_347090*>(a0), a1);
    Unk_24bbbe0_Data_0* p0 = Unk_24bbbe0;
    Unk_331a90_S0 l0;
    if (p0->vf5(&l0) != 1) {
        return;
    }
    Unk_24bbbe0_Data_0* p1 = Unk_24bbbe0;
    u32 v0 = *reinterpret_cast<u32*>(a3);
    u64 v1 = Unk_24bbd58;
    u32 r0 = Unk_331a90_Argument(a0, a1, a2, l0, p1, v0, v1);
    Unk_24bbbe0_Data_0* p2 = Unk_24bbbe0;
    p2->vf6(&l0, r0);
}
