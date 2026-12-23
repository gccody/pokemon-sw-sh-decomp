// Scope: common
#include <types.h>
struct Unk_3fddc0_Owner {
    u32 _0[0x185];
    f32 field_614;
};
struct Unk_3fddc0_Self {
    Unk_3fddc0_Owner* field_0;
    u8 _8[0x13];
    bool field_1b;
    u8 _1c[0x4];
    u8 field_20[0x14];
    union {
        u32 field_34;
        f32 field_34_f;
    };
};
PKMN_OFFSET_ASSERT(Unk_3fddc0_Self, field_34, 0x34);

// 0x71003fddc0
u32 Unk_3fddc0(void* a0) {
    Unk_3fddc0_Self* self = reinterpret_cast<Unk_3fddc0_Self*>(static_cast<u8*>(a0) - 0x20);
    if (self->field_1b) {
        return self->field_34;
    }
    return static_cast<u32>(self->field_0->field_614 * self->field_34_f);
}
