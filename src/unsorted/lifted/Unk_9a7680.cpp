// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5a0820;
struct Unk_5c5480;
struct Unk_9a7680_Self_20;
struct Unk_9a7680_Self {
    u64 _0[0x4];
    Unk_9a7680_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_9a7680_Self, field_20, 0x20);
struct Unk_9a7680_Self_20 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9a7680_Self_20, field_80, 0x80);
void Unk_5a0820_setField8(Unk_5a0820*, f32);
void* Unk_5c5480_getField120Ptr(Unk_5c5480*);

// 0x71009a7680
void Unk_9a7680(void* a0, f32 a1) {
    Unk_9a7680_Self* self = static_cast<Unk_9a7680_Self*>(a0);
    Unk_5a0820_setField8(static_cast<Unk_5a0820*>(Unk_5c5480_getField120Ptr(
                             reinterpret_cast<Unk_5c5480*>(self->field_20->field_80))),
                         a1);
}
