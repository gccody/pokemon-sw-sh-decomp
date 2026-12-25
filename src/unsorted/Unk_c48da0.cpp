// Scope: diverged
// A layout's three parts given to its member (+0x5f8), and which of its other parts are shown.
// Shield plays an animation of one more part. Placeholder names: rename once the class is known.
#include <types.h>

#include "pkmn/version.h"

struct Unk_14aaec0_Parts;

u64 Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14ab440(u64 parts, u64 key, f32 frame);
void Unk_1443180(void* self, void* desc);

// What the member is given: three parts, a size and a kind.
struct Unk_c48da0_Desc {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f32 field_18;
    f32 field_1c;
    u32 field_20 = 0;
};
PKMN_SIZE_ASSERT(Unk_c48da0_Desc, 0x28);

struct Unk_c48da0_Self {
    u8 _0[0x190];
    Unk_14aaec0_Parts* field_190;
    u8 _198[0x460];
    u8 field_5f8[8];
};
PKMN_OFFSET_ASSERT(Unk_c48da0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c48da0_Self, field_5f8, 0x5f8);

#if PKMN_IS_SHIELD
static inline void Unk_c48da0_Play(Unk_14aaec0_Parts* parts, const u64& key) {
    Unk_14ab0c0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key));
}
static inline void Unk_c48da0_SetFrame(Unk_14aaec0_Parts* parts, const u64& key, f32 frame) {
    Unk_14ab440(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key), frame);
}
#endif

// 0x7100c48da0
void Unk_c48da0(void* a0) {
    Unk_c48da0_Self* self = static_cast<Unk_c48da0_Self*>(a0);
    Unk_c48da0_Desc desc;
    desc.field_0 = Unk_14aad40(self->field_190, 0x9b3ad4ded41c6aca);
    desc.field_8 = Unk_14aad40(self->field_190, 0xc993391e749e5037);
    u64 key = 0xc0b802cc3afa6c58;
    Unk_14ab040(reinterpret_cast<u64>(self->field_190), key, false);
    desc.field_10 = Unk_14aad40(self->field_190, key);
    desc.field_18 = 12345.0f;
    desc.field_1c = 12345.0f;
    Unk_1443180(self->field_5f8, &desc);
    Unk_14ab040(reinterpret_cast<u64>(self->field_190), 0xa3a4f3bbada5d826, false);
    Unk_14ab040(reinterpret_cast<u64>(self->field_190), 0xc25e767d2115cb06, false);
    Unk_14ab040(reinterpret_cast<u64>(self->field_190), 0x266d253d51a88540, true);
#if PKMN_IS_SHIELD
    Unk_c48da0_Play(self->field_190, 0xe68aa952a0c44c25);
    Unk_c48da0_SetFrame(self->field_190, 0xe68aa952a0c44c25, 1.0f);
#endif
}
