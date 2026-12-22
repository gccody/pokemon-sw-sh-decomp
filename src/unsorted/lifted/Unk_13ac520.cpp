// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ac520_S0 {
    u64 _0[0x58];
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_13ac520_S0, field_2c0, 0x2c0);
struct Unk_13ac520_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ac520_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ac520_Arg1, field_10, 0x10);
struct Unk_13ac520_Self;

// 0x71013ac520
u64 Unk_13ac520(void* a0, void* a1) {
    Unk_13ac520_Self* self = static_cast<Unk_13ac520_Self*>(a0);
    Unk_13ac520_Arg1* p1_ = static_cast<Unk_13ac520_Arg1*>(a1);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84);
    reinterpret_cast<Unk_13ac520_S0*>(static_cast<u8*>(reinterpret_cast<void*>(v0)) +
                                      (static_cast<s64>(p1_->field_8 << 0x20) >> 0x1d))
        ->field_2c0 = p1_->field_10;
    return 0;
}
