// Scope: common
#include <types.h>
struct Unk_7ccfa0_S0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_7ccfa0_S0, field_68, 0x68);

// 0x71007ccfa0
u64 Unk_7ccfa0(u64 a0, u8 a1) {
    return reinterpret_cast<Unk_7ccfa0_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                            0x1c0)[a1]
        .field_68;
}
