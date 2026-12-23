// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8b16f0_S0 {
    u64 _0[0x6a];
    u8 field_350;
    u8 _351[0xc7];
};
PKMN_OFFSET_ASSERT(Unk_8b16f0_S0, field_350, 0x350);
struct Unk_8b16f0_S1 {
    u64 _0[0x83];
};
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71008b16f0
u64 Unk_8b16f0(u64 a0, u32 a1, void* a2, u32) {
    Unk_8b16f0_S0* p0 = &static_cast<Unk_8b16f0_S0*>(reinterpret_cast<void*>(a0))[a1];
    u8 v0 = p0->field_350;
    if (v0 == 5) {
        return 0;
    }
    Unk_8b16f0_S1* p1 = &reinterpret_cast<Unk_8b16f0_S1*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x35c)[a1];
    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x404);
    memcpy(a2, reinterpret_cast<const void*>(p1), v1);
    p0->field_350 = 5;
    return v1;
}
