// Scope: common
// Directly called leaf function. Placeholder types: rename and move once the
// owning class (src/gflnet3/src/p2p/Unk_23a3a80.h) is used by its callers.
#include <types.h>

struct Unk_2778c08_Type {
    void Unk_6bee70(u8);

    u8 _0[0x480f0];
    u8 field_480f0;
};
PKMN_OFFSET_ASSERT(Unk_2778c08_Type, field_480f0, 0x480f0);

// 0x71006bee70
void Unk_2778c08_Type::Unk_6bee70(u8 a0) {
    field_480f0 = a0;
}
