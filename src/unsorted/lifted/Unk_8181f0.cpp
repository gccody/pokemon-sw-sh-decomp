// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_802650;
struct Unk_8139c0_Self;
struct Unk_8181f0_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8181f0_Self, field_10, 0x10);
void Unk_802650_clearField0(Unk_802650*);
void* Unk_7fe2f0(void*, u32);
struct Unk_8181d0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8181d0, field_10, 0x10);
void Unk_802630(u8*);

// 0x71008181d0
void Unk_8181d0_call(const Unk_8181d0* self, u32 pokeId) {
    Unk_802630(static_cast<u8*>(Unk_7fe2f0(self->field_10, pokeId)));
}

// 0x71008181f0
void Unk_8181f0(const Unk_8139c0_Self* a0, u32 a1) {
    Unk_8181f0_Self* self = reinterpret_cast<Unk_8181f0_Self*>(const_cast<Unk_8139c0_Self*>(a0));
    Unk_802650_clearField0(static_cast<Unk_802650*>(Unk_7fe2f0(self->field_10, a1)));
}
