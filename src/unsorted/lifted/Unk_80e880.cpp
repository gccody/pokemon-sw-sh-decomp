// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e880_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e880_Self, field_18, 0x18);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb490(u8);
void Unk_816320(u64, u16, ...);
void Unk_8150c0(u64, u32, ...);

// 0x710080e880
void Unk_80e880(void* a0, void* a1, u32 /*move*/) {
    Unk_80e880_Self* self = static_cast<Unk_80e880_Self*>(a0);
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u8 r1 = Unk_7cb490(static_cast<u8>(r0));
    u64 v0 = self->field_18;
    u32 v1 = static_cast<u8>(r0);
    Unk_816320(v0, 0xb9, 0xf3, v1, r1, 0xffff0000);
    u64 v2 = self->field_18;
    Unk_8150c0(v2, 0xae, v1, 0);
}
