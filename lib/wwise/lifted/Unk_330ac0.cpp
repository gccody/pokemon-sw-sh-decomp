// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
    u32 _0[0x3];
    u32 field_c;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_336100_Result, field_10, 0x10);
struct Unk_24bbbc0_Data_0 {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_94, 0x94);
u16 Unk_335850_get();
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;
void Unk_3cb890(void*, void*, u32, f32, f32);

// 0x7100330ac0
bool Unk_330ac0(u64 a0, u64 a1, u32 a2) {
    u16 r0 = Unk_335850_get();
    u32 v0 = a2 << 4;
    u32 v1 = v0 + r0 - 0x10;
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    Unk_336100_Result* r1 = Unk_336100(reinterpret_cast<Unk_3358b0_T*>(p0), 0x13, v1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x4) = a0;
    r1->field_c = a2;
    memcpy(r1->field_10, reinterpret_cast<const void*>(a1), static_cast<u64>(v0));
    Unk_24bbbc0_Data_0* p1 = Unk_24bbbc0;
    __atomic_fetch_sub(&p1->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}

// 0x7100332f70
void Unk_332f70(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5) {
    if (!static_cast<u16>(a3)) {
        return;
    }
    u32 v0 = static_cast<u16>(a3);
    Unk_3cb890(a1, a2, v0, a4, 1.0f / static_cast<f32>(v0) * (a5 - a4));
}
