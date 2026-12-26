// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_938c90_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    void* field_28;
    u8 _30[0x10];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_938c90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_938c90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_938c90_Self, field_40, 0x40);
struct Unk_938c90_Local30 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
    u16 field_8;
    bool field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_938c90_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_938c90_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_938c90_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_938c90_Local30, field_a, 0xa);
void Unk_8cc930(void*, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_93b600(void*, void*, void*);

// 0x7100938c90
// NON_MATCHING: a1 is masked to its byte before the call to 0x71008cc930; the original passes it on
// as it is.
void Unk_938c90(u64 a0, u8 a1, u32 a2, bool) {
    reinterpret_cast<Unk_938c90_Self*>(a0)->field_20 = 0;
    void* p0 = reinterpret_cast<Unk_938c90_Self*>(a0)->field_28;
    Unk_8cc930(reinterpret_cast<Unk_938c90_Self*>(a0)->field_40, a1, a2);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p0), false);
    Unk_938c90_Local30 l0;
    l0.field_4 = 0x23;
    l0.field_a = false;
    l0.field_0 = 0;
    l0.field_8 = 0x100;
    Unk_93b600(p0, reinterpret_cast<Unk_938c90_Self*>(a0)->field_40, &l0);
}
