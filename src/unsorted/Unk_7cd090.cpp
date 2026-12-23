// Scope: common
#include <types.h>

struct Unk_7cd090_Object {
    u8 _0[0x3a4];
    u8 field_3a4;
    u8 _3a5[0x653];
    u16 field_9f8[5];
};
PKMN_OFFSET_ASSERT(Unk_7cd090_Object, field_9f8, 0x9f8);
struct Unk_7cd090_Self {
    u8 _0[0x88];
    Unk_7cd090_Object* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7cd090_Self, field_88, 0x88);

// 0x71007cd090
u32 Unk_7cd090(void* a0, u8 index) {
    const Unk_7cd090_Self* self = static_cast<const Unk_7cd090_Self*>(a0);
    const Unk_7cd090_Object* object = self->field_88;
    const u8 some = object->field_3a4;
    if (some == 0 || index > 4)
        return 0;
    return self->field_88->field_9f8[index];
}
