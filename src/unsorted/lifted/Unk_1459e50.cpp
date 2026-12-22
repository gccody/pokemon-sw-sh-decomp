// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_78, field_58, 0x58);
struct Unk_1459e50_S0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1459e50_S0, field_e0, 0xe0);

// 0x7101459e50
u64 Unk_243d5a8_78::Unk_1459e50(u32 a0, u16 a1) const {
    return *reinterpret_cast<u64*>(
        static_cast<u8*>(reinterpret_cast<Unk_1459e50_S0**>(reinterpret_cast<u8*>(field_58) +
                                                            0x20)[static_cast<s32>(a0)]
                             ->field_e0) +
        static_cast<u64>(a1) * 0xc);
}
