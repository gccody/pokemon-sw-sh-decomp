// Scope: common
#include <types.h>
struct Unk_15b38b0;
struct Unk_15a5800_Self {
    u32 _0[0x21];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_15a5800_Self, field_84, 0x84);
void Unk_15b38b0_set(Unk_15b38b0*, u32, u32);

// 0x71015a5800
void Unk_15a5800(void* a0, u32 a1, u32 a2) {
    Unk_15a5800_Self* self = static_cast<Unk_15a5800_Self*>(a0);
    self->field_84 = a1;
    switch (a1) { case 2: Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x62, a2); break; case 3: Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x62, a2); break; case 1: Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x5f, a2); break; default: Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x60, 0); break; }
}
