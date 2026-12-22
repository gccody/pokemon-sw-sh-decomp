// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ac010_S0 {
    u32 _0[0x4];
    u8 field_10;
    u8 _11[0x3];
};
PKMN_OFFSET_ASSERT(Unk_8ac010_S0, field_10, 0x10);
struct Unk_8ac010_S1 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    bool field_d;
    u8 _e[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8ac010_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ac010_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8ac010_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ac010_S1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8ac010_S1, field_d, 0xd);

// 0x71008ac010
void Unk_8ac010(u64 a0, u8 a1, u8 a2, u32 a3, u16 a4, u32 a5, u8 a6, bool a7) {
    if (a1 > 5) {
        return;
    }
    u64 v0 = a1;
    Unk_8ac010_S0* p0 = &reinterpret_cast<Unk_8ac010_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x50)[v0];
    if (p0->field_10 != 0x1f) {
        return;
    }
    p0->field_10 = a2;
    Unk_8ac010_S1* p1 = &reinterpret_cast<Unk_8ac010_S1*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x64)[v0];
    p1->field_0 = a3;
    p1->field_4 = a4;
    p1->field_8 = a5;
    p1->field_c = a6;
    p1->field_d = a7;
}
