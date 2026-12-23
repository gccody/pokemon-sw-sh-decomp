// Scope: common
#include <types.h>
struct Unk_c180d0_Self {
    u64 _0[0xf5];
    u64 field_7a8;
    u64 field_7b0;
    u64 field_7b8;
    u64 field_7c0;
    u64 field_7c8;
};
PKMN_OFFSET_ASSERT(Unk_c180d0_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_c180d0_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_c180d0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_c180d0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_c180d0_Self, field_7c8, 0x7c8);

struct Unk_c180d0_Names {
    u8 _0[0x7a8];
    u64 field_7a8[5];
};
// 0x7100c180d0
bool Unk_c180d0(void* a0) {
    Unk_c180d0_Names* self = static_cast<Unk_c180d0_Names*>(a0);
    for (u32 i = 0; i < 5; ++i) {
        if (self->field_7a8[i] != 0xcbf29ce484222645) {
            return true;
        }
    }
    return false;
}
