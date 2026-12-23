// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_366f90_Key;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_39eff0_Local60 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_39eff0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_39eff0_Local60, field_8, 0x8);
struct Unk_39eff0_S0 {
    u32* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_39eff0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_39eff0_S0, field_8, 0x8);
void Unk_39b910(void*, u32, f32, void*, void*, u32, bool);

// 0x710039eff0
void Unk_39eff0(void* a0, u32 a1, Unk_366f90_Key* a2, f32 a3) {
    u64 v0 = static_cast<u64>(a1);
    u64 v1 = v0 << 4;
    u32 v2 = reinterpret_cast<Unk_39eff0_S0*>(reinterpret_cast<u8*>(a0) + 0x30)[v0].field_8;
    u32* p0 = Unk_Get(reinterpret_cast<Unk_39eff0_S0*>(reinterpret_cast<u8*>(a0) + 0x30)[v0].field_0);
    if (v2 == 0) {
        return;
    }
    u32* p1 = p0;
    do {
        Unk_39eff0_Local60 l0;
        l0.field_0 = 0x400000000;
        l0.field_8 = false;
        Unk_39b910(a0, *p1, a3, a2, &l0, 1, true);
        u32* p2 = p1 + 1;
        p1 = p2;
    } while (p1 != &(*reinterpret_cast<u32**>(&reinterpret_cast<Unk_39eff0_S0*>(reinterpret_cast<u8*>(a0) + 0x30)[v0]))[*reinterpret_cast<u32*>(reinterpret_cast<u8*>(&reinterpret_cast<Unk_39eff0_S0*>(reinterpret_cast<u8*>(a0) + 0x30)[v0]) + 0x8)]);
}
