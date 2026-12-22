// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_e68390_Self_10;
struct Unk_23f3010 {
    virtual ~Unk_23f3010();
    Unk_23f3010(u64, void*);
    u64 field_8;
    Unk_e68390_Self_10* field_10;
    u64 field_18;
    u8 field_20[0x30];
    u8 field_50[0x20];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23f3010, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f3010, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f3010, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f3010, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f3010, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f3010, field_70, 0x70);
struct Unk_e68390_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e68390_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e68390_Self_10, field_48, 0x48);

// 0x7100e68390
Unk_23f3010::Unk_23f3010(u64 a0, void* a1) {
    Unk_e68390_Self_10** p2_ = static_cast<Unk_e68390_Self_10**>(a1);
    field_8 = a0;
    Unk_e68390_Self_10* p0 = *p2_;
    field_10 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e68390_Self_10_48*>(&p0->field_48)->vf2();
    }
    memset(field_50, 0, 0x20);
    field_18 = 0;
    memset(field_20, 0, 0x30);
    field_70 = 0x1010000;
}
