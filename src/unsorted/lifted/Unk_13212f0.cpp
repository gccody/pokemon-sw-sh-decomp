// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_13212f0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13212f0_Self, field_100, 0x100);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x71013212f0
void Unk_13212f0(void* a0, u32 a1) {
    Unk_13212f0_Self* self = static_cast<Unk_13212f0_Self*>(a0);
    u32 v0 = a1 < 0x64 ? a1 : 0x64;
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x3b118f6fa718902d,
               static_cast<f32>(0x64 - v0));
}
