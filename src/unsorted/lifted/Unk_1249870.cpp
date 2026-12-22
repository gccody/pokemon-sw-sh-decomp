// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1249870_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    u8 _88[0x8];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1249870_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1249870_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1249870_Self, field_90, 0x90);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);

// 0x7101249870
bool Unk_1249870(void* a0) {
    Unk_1249870_Self* self = static_cast<Unk_1249870_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_80);
    s32 v0 = r0 | Unk_eb6530(self->field_78);
    return (Unk_eb7790(self->field_90) & ~v0 & 1) != 0;
}
