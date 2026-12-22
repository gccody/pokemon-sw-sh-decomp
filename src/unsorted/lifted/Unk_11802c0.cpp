// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11802c0_S0 {
    u64 _0[0x82];
    bool field_410;
};
PKMN_OFFSET_ASSERT(Unk_11802c0_S0, field_410, 0x410);

// 0x71011802c0
void Unk_11802c0(u64 a0, u32 a1, bool a2) {
    reinterpret_cast<Unk_11802c0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                      static_cast<s64>(static_cast<s32>(a1)))
        ->field_410 = a2;
}
