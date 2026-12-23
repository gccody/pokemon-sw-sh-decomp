// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_332360_Local58 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_332360_Local58, field_40, 0x40);
struct Unk_24bbbe0_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Unk_332360_Local58);
};
extern Unk_24bbbe0_Data_0* Unk_24bbbe0;

// 0x7100332360
void Unk_332360(u32 a0, u64 a1, u64 a2, u64 a3) {
    Unk_24bbbe0_Data_0* p0 = Unk_24bbbe0;
    Unk_332360_Local58 l0;
    l0.field_0 = 1;
    l0.field_4 = a0;
    l0.field_8 = 0;
    l0.field_10 = false;
    l0.field_18 = a2;
    l0.field_20 = a3;
    l0.field_28 = a1 == 0 ? 0 : 2;
    l0.field_30 = static_cast<u32>(-1);
    l0.field_38 = a1;
    l0.field_40 = 0;
    p0->vf4(l0);
}
