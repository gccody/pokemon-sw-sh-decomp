// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8ad960_Self {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_8ad960_Self, field_80, 0x80);
u64 Unk_8b16f0(u64, u32, void*, u32);

// 0x71008ad960
void* Unk_8ad960(void* a0, u32 a1, void* a2) {
    Unk_8ad960_Self* self = static_cast<Unk_8ad960_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u64 r0 = Unk_8b16f0(
        self->field_80, a1,
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x410>*>(self) + a1) + 0x4b0, 0x400);
    if (r0 == 0) {
        return nullptr;
    }
    *p2_ = static_cast<u32>(r0);
    return reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x410>*>(self) + a1) + 0x4b0;
}
