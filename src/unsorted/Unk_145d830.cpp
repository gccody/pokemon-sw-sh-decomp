// Scope: common
#include <types.h>
struct Unk_145d830_S0 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_145d830_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_145d830_S0, field_8, 0x8);
struct Unk_145d830_S1 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_145d830_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_145d830_S1, field_8, 0x8);
struct Unk_145d830_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_145d830_Self, field_e0, 0xe0);

// 0x710145d830
void Unk_145d830(void* a0, u32 a1, u32 a2) {
    struct E {
        u32 field_0;
        u32 field_4;
        u32 field_8;
    };
    E* p0 = static_cast<E*>(static_cast<Unk_145d830_Self*>(a0)->field_e0);
    E& p1 = p0[a1];
    E& p2 = p0[a2];
    E l0 = p1;
    p1 = p2;
    p2 = l0;
}