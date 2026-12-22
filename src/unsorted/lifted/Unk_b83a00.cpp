// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b83a00_Self_68 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b83a00_Self_68, field_190, 0x190);
struct Unk_b83a00_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_b83a00_S0, field_4, 0x4);
struct Unk_b83a00_Self {
    u64 _0[0xd];
    Unk_b83a00_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b83a00_Self, field_68, 0x68);

// 0x7100b83a00
u32 Unk_b83a00(void* a0) {
    Unk_b83a00_Self* self = static_cast<Unk_b83a00_Self*>(a0);
    u32* p0 = self->field_68->field_190;
    s32* p1 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
    u32* p2 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p1) +
        static_cast<u64>(
            reinterpret_cast<Unk_b83a00_S0*>(reinterpret_cast<u64>(p1) - *p1)->field_4));
    return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2));
}
