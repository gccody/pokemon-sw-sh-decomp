// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6218f0 {
    Unk_6218f0();
};
struct Unk_6218f0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    bool field_34;
    u8 _35[0x3];
    u32 field_38;
    u8 _3c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_6218f0_Local50, field_38, 0x38);
struct Unk_239d108 {
    Unk_239d108(void*);
};

// 0x71006218f0
Unk_6218f0::Unk_6218f0() {
    Unk_6218f0_Local50 l0;
    l0.field_0 = 0;
    l0.field_8 = 0x43800000780;
    l0.field_10 = 0x50000000b01;
    l0.field_18 = 0xb01000002d0;
    l0.field_20 = 0x800000008;
    l0.field_28 = 0x100000b01;
    l0.field_30 = 1;
    l0.field_34 = false;
    l0.field_38 = 0;
    new (this) Unk_239d108(&l0);
}
