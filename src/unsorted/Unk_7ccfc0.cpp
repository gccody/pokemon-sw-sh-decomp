// Scope: common
#include <types.h>
struct Unk_7ccfc0_S0 {
    u8 field_0;
    u8 _1[0x6f];
};
PKMN_OFFSET_ASSERT(Unk_7ccfc0_S0, field_0, 0x0);

// 0x71007ccfc0
u8 Unk_7ccfc0(u64 a0, u8 a1) {
    return reinterpret_cast<Unk_7ccfc0_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                            0x230)[a1]
        .field_0;
}
