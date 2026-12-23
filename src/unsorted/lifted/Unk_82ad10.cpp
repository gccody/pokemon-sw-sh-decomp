// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82ad10_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_82ad10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ad10_Self, field_10, 0x10);
struct Unk_82ad20_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_82ad20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ad20_Self, field_10, 0x10);
void Unk_80d4b0(void*, void*);
void Unk_80d700(void*, void*, u8);

// 0x710082ad10
void Unk_82ad10(void* a0) {
    Unk_82ad10_Self* self = static_cast<Unk_82ad10_Self*>(a0);
    Unk_80d4b0(self->field_8, self->field_10);
}

// 0x710082ad20
void Unk_82ad20(void* a0, u32 a1) {
    Unk_82ad20_Self* self = static_cast<Unk_82ad20_Self*>(a0);
    Unk_80d700(self->field_8, self->field_10, static_cast<u8>(a1));
}
