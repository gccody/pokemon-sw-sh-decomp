// Scope: common
#include <types.h>
struct Unk_d62000_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x68];
    u64 field_c8;
    u8 _d0[0x68];
    u64 field_138;
    u8 _140[0x68];
    u64 field_1a8;
    u8 _1b0[0x68];
    u64 field_218;
    u8 _220[0x68];
    u64 field_288;
    u8 _290[0x68];
    u64 field_2f8;
    u8 _300[0x68];
    u64 field_368;
    u8 _370[0x68];
    u64 field_3d8;
    u8 _3e0[0x68];
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_d62000_Self, field_448, 0x448);

struct Unk_d62000_Item {
    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x10];
};
// 0x7100d62000
bool Unk_d62000(void* a0) {
    Unk_d62000_Item* self = static_cast<Unk_d62000_Item*>(a0);
    for (u32 i = 0; i < 10; ++i) {
        if (self[i].field_58 != 0) {
            return true;
        }
    }
    return false;
}
