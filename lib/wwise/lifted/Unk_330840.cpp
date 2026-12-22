// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
    u8 _0[0x4];
    u32 field_4;
    u32 field_8;
    u16 field_c;
    u16 field_e;
};
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_e, 0xe);
struct Unk_24bbbc0_Data_0 {
    u8 _0[0x94];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_94, 0x94);
u16 Unk_3357f0_get();
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;

// 0x7100330840
bool Unk_330840(u32 a0, u32 a1, u32 a2, u32 a3) {
    u16 r0 = Unk_3357f0_get();
    u32 v0 = r0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0), 7, v0);
    r1->field_4 = a0;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    r1->field_8 = a1 == 0x2ca33bdb ? 0 : a1;
    r1->field_c = a2 & 1;
    r1->field_e = a3 & 1;
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}
