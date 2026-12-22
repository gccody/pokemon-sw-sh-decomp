// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59f310;
struct Unk_5a9a00_Self {
    u64 _0[0x1];
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a9a00_Self, field_8, 0x8);
f32 Unk_59f310_getField1f0(const Unk_59f310*);

// 0x71005a9a00
void Unk_5a9a00(f32 a0, void* a1, u64, void* a3) {
    Unk_5a9a00_Self* self = static_cast<Unk_5a9a00_Self*>(a1);
    f32 r0 = Unk_59f310_getField1f0(static_cast<const Unk_59f310*>(a3));
    f32 v0 = r0 * a0;
    f32 v1 = self->field_8;
    self->field_8 = v1 + v0;
}
