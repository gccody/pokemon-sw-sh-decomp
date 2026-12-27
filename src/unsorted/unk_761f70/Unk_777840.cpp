// Scope: common
// The 112 flags in a block of a Pokémon's encrypted data. Placeholder names: rename once the owning
// classes are known.
#include "unsorted/unk_761f70/Unk_77f5f0.h"

// The block as the flags see it.
struct Unk_777840_Block {
    u8 _0[0x2f];
    u8 field_2f[112 / 8];
    u8 _3d[0x13];
};
PKMN_OFFSET_ASSERT(Unk_777840_Block, field_2f, 0x2f);
PKMN_SIZE_ASSERT(Unk_777840_Block, 0x50);

inline Unk_777840_Block* Unk_777840_GetBlock(Unk_77f5f0_Data* data, Unk_77f5f0_Block* standIn) {
    return reinterpret_cast<Unk_777840_Block*>(Unk_77f5f0_GetBlock(data, 3, standIn));
}

// 0x7100777840
// NON_MATCHING: the original knows that the data isn't null when it encrypts it again (one check
// less), and works out the bit before the byte.
bool Unk_777840(Unk_77f5f0_Self* self, u8 index) {
    Unk_77f5f0_Decrypt(self);
    if (index < 112) {
        const u8 byte = index / 8;
        const u8 mask = 1 << (index % 8);
        const u8 flags = Unk_777840_GetBlock(self->field_10, &Unk_2779fd8)->field_2f[byte];
        Unk_77f5f0_Encrypt(self);
        return (flags & mask) != 0;
    }
    return false;
}

// 0x710077e490
// NON_MATCHING: registers only (the bit's number is in x9 in the original, x8 here).
void Unk_77e490(Unk_77f5f0_Self* self, u8 index, bool value) {
    Unk_77f5f0_Decrypt(self);
    if (index >= 112)
        return;
    const u8 mask = 1 << (index % 8);
    const u8 byte = index / 8;
    u8 flags = Unk_777840_GetBlock(self->field_10, &Unk_2779fd8)->field_2f[byte];
    if (value)
        flags |= mask;
    else
        flags &= ~mask;
    Unk_777840_GetBlock(self->field_10, &Unk_277a128)->field_2f[byte] = flags;
    Unk_77f5f0_Encrypt(self);
}
