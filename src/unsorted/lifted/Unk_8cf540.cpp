// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8cf540_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_8cf540_S0, field_8, 0x8);
struct Unk_8cf580_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_8cf580_S0, field_8, 0x8);
extern void* Unk_27d19d8;

// 0x71008cf540
u64 Unk_8cf540(u64, u8 a1) {
    if (!(a1 > 4)) {
        u64 v0 = static_cast<u64>(static_cast<u32>(a1 + 3));
        return static_cast<Unk_8cf540_S0*>(Unk_27d19d8)[static_cast<u8>(v0)].field_8;
    }
    return 0;
}

// 0x71008cf580
u64 Unk_8cf580(u64, u8 a1) {
    if (!(a1 > 4)) {
        u64 v0 = static_cast<u64>(static_cast<u32>(a1 + 7));
        return static_cast<Unk_8cf580_S0*>(Unk_27d19d8)[static_cast<u8>(v0)].field_8;
    }
    return 0;
}
