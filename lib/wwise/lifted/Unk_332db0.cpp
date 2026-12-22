// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
    u32 _0[0x3];
    u32 field_c;
    f32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_20, 0x20);
struct Unk_24bbbc0_Data_0 {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_94, 0x94);
u16 Unk_3357d0_get();
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
u16 Unk_3357e0_get();
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;

// 0x7100332db0
bool Unk_332db0(void*, u32 a1, u64 a2, u32 a3, u32 a4, bool a5, f32 a6) {
    if (a3 == 0 && !a5) {
        u16 r0 = Unk_3357d0_get();
        u32 v0 = r0;
        Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
        Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 2, static_cast<u16>(v0));
        r1->field_c = a1;
        r1->field_10 = a6;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a2;
        r1->field_14 = 0;
        Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
        __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
        return true;
    }
    bool v1 = a5;
    u16 r2 = Unk_3357e0_get();
    u32 v2 = r2;
    Unk_24bbbc0_Data_0* p2 = Unk_24bbbc0;
    Unk_336100_Result* r3 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p2), 3, v2);
    r3->field_c = a1;
    r3->field_10 = a6;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) + 0x4) = a2;
    r3->field_20 = v1;
    r3->field_14 = 0;
    r3->field_18 = a3;
    r3->field_1c = a4;
    Unk_24bbbc0_Data_0* p3 = Unk_24bbbc0;
    __atomic_fetch_sub(&p3->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}
