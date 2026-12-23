// Scope: common
#include <types.h>

struct Unk_3fdd90_50 { u8 _0[0x614]; f32 field_614; };
struct Unk_3fdd90_Self { u8 _0[0x50]; Unk_3fdd90_50* field_50; u8 _58[0x13]; u8 field_6b; u8 _6c[0x18]; f32 field_84; };

// 0x71003fdd90
u32 Unk_3fdd90(void* a0) {
    Unk_3fdd90_Self* self = static_cast<Unk_3fdd90_Self*>(a0);
    if (self->field_6b == 0) {
        f32 v = self->field_50->field_614;
        return self->field_84 * v;
    }
    return *reinterpret_cast<u32*>(&self->field_84);
}
