// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14d5a80;
struct Unk_14d6890;
struct Unk_7a7930_Self {
    u64 _0[0x14];
    void* field_a0;
    void* field_a8;
    u8 _b0[0x40];
    void* field_f0;
    void* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_7a7930_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7a7930_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_7a7930_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7a7930_Self, field_f8, 0xf8);
u32 Unk_14d5a80_check(const Unk_14d5a80*);
bool Unk_14d6890_check(const Unk_14d6890*);
bool Unk_14b95d0(void*);

// 0x71007a7930
bool Unk_7a7930(void* a0) {
    Unk_7a7930_Self* self = static_cast<Unk_7a7930_Self*>(a0);
    u32 v0 = Unk_14d5a80_check(static_cast<const Unk_14d5a80*>(self->field_a0)) == 1;
    u32 v1 = v0 & Unk_14d6890_check(static_cast<const Unk_14d6890*>(self->field_a8));
    u32 v2 = v1 & Unk_14b95d0(self->field_f0);
    return (v2 & Unk_14b95d0(self->field_f8)) != 0;
}
