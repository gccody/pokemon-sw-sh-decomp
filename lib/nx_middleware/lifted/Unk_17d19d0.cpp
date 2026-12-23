// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1790b60_Texture;
struct Unk_17d19d0_Self {
    u64 _0[0x24];
    u8 field_120[0x48];
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d19d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_17d19d0_Self, field_168, 0x168);
void Unk_1790b50(Unk_1790b60_Texture*);
void Unk_1790c90_update(void*);
void Unk_1789c00_update(u64);

// 0x71017d19d0
void Unk_17d19d0(void* a0) {
    Unk_17d19d0_Self* self = static_cast<Unk_17d19d0_Self*>(a0);
    Unk_1790b50(reinterpret_cast<Unk_1790b60_Texture*>(self->field_168));
    Unk_1790c90_update(self->field_120);
    Unk_1789c00_update(reinterpret_cast<u64>(self));
}
