// Scope: common
#include <types.h>

u32 Unk_660940(void*);

struct Unk_f594e0_Object {
    u8 _0[0x90];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f594e0_Object, field_90, 0x90);
struct Unk_f594e0_Self {
    u8 _0[0x88];
    Unk_f594e0_Object* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f594e0_Self, field_88, 0x88);

// 0x7100f594e0
u32 Unk_f594e0(Unk_f594e0_Self* self) {
    return Unk_660940(self->field_88->field_90) & 1;
}
