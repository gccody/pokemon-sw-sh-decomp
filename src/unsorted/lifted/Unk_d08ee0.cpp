// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dcdd0;
struct Unk_d08ee0_Self {
    u8 _0[0xa80];
    u32 field_a80;
    u8 _a84[0xe4];
    u64 field_b68;
};
PKMN_OFFSET_ASSERT(Unk_d08ee0_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_d08ee0_Self, field_b68, 0xb68);
u64 Unk_d0b620(void*);
void Unk_c6cf50(Unk_23dcdd0*, const u64&, s32);

// 0x7100d08ee0
void Unk_d08ee0(void* a0) {
    Unk_d08ee0_Self* self = static_cast<Unk_d08ee0_Self*>(a0);
    if (self->field_a80 == 1) {
        return;
    }
    u64 r0 = Unk_d0b620(self);
    self->field_b68 = r0;
    if (r0 == 0xcbf29ce484222645) {
        return;
    }
    u32 v0 = self->field_a80;
    if (v0 == 3 || v0 == 0) {
        u64 l0;
        l0 = 0x402411f7cbed6382;
        Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(self), *&l0, -1);
        l0 = 0xe0fcbcaf7f595f4f;
        Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(self), *&l0, -1);
        l0 = 0x821ef5e2f5e350dc;
        Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(self), *&l0, -1);
        l0 = 0x5946a818d544daf9;
        Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(self), *&l0, -1);
        return;
    }
    Unk_c6cf50(reinterpret_cast<Unk_23dcdd0*>(self), *&self->field_b68, -1);
}
