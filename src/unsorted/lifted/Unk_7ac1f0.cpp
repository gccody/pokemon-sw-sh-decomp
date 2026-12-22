// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ac1f0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7ac1f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7ac1f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7ac1f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ac1f0_Self, field_90, 0x90);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
bool Unk_c44310(u64, u32);
extern u64 Unk_24ba638;

// 0x71007ac1f0
bool Unk_7ac1f0(void* a0) {
    Unk_7ac1f0_Self* self = static_cast<Unk_7ac1f0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_88);
    s32 v0 = r0 | Unk_eb6530(self->field_78);
    s32 v1 = Unk_eb7790(self->field_90) & ~v0;
    s32 v2 = v1 & ~Unk_eb6530(self->field_80);
    return (v2 & Unk_c44310(Unk_24ba638, 0) & 1) != 0;
}
