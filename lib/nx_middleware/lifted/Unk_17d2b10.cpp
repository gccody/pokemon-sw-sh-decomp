// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178f8d0;
struct Unk_178fb40;
struct Unk_178fd20;
struct Unk_17d2b10_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    u8 field_30[0x1c];
    u8 field_4c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d2b10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d2b10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17d2b10_Self, field_4c, 0x4c);
void Unk_178fb40_set(Unk_178fb40*, u64);
void Unk_178fd20_set(Unk_178fd20*, u64);
void Unk_178f8d0_set(Unk_178f8d0*, u64);

// 0x71017d2b10
void Unk_17d2b10(void* a0, u64 a1) {
    Unk_17d2b10_Self* self = static_cast<Unk_17d2b10_Self*>(a0);
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_8), a1);
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_30), a1);
    Unk_178f8d0_set(reinterpret_cast<Unk_178f8d0*>(self->field_4c), a1);
}
