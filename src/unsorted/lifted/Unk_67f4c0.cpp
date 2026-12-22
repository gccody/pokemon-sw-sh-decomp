// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_680570;
struct Unk_67f4c0_Self {
    u64 _0[0x14];
    f32 field_a0;
    f32 field_a4;
    u32 field_a8;
    u8 _ac[0x124];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67f4c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_67f4c0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_67f4c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_67f4c0_Self, field_1d0, 0x1d0);
f32 Unk_680790(void*, void*);
void Unk_680580(void*, f32);
bool Unk_6801e0(void*, f32);
f32 Unk_680570_getField98(const Unk_680570*);

// 0x710067f4c0
void Unk_67f4c0(void* a0, void* a1) {
    Unk_67f4c0_Self* self = static_cast<Unk_67f4c0_Self*>(a0);
    f32 r0 = Unk_680790(self->field_1d0, a1);
    if (r0 < 0.0f) {
        return;
    }
    self->field_a4 = r0;
    Unk_680580(self->field_1d0, r0);
    u32 v0;
    if (Unk_6801e0(self->field_1d0, r0)) {
        v0 = 4;
    } else {
        if (self->field_a8 != 1) {
            self->field_a0 =
                Unk_680570_getField98(reinterpret_cast<const Unk_680570*>(self->field_1d0));
            return;
        }
        v0 = 3;
    }
    self->field_a8 = v0;
    self->field_a0 = Unk_680570_getField98(reinterpret_cast<const Unk_680570*>(self->field_1d0));
}
