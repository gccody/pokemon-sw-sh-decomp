// Scope: common
//
// Hands its arguments to what +0x150 holds, unless that has a number already
// (-1 when it has none).
#include <types.h>

struct Unk_ed3100_Object {
    u8 _0[0x78];
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ed3100_Object, field_78, 0x78);

struct Unk_ed3100_Self {
    u8 _0[0x150];
    Unk_ed3100_Object* field_150;
};
PKMN_OFFSET_ASSERT(Unk_ed3100_Self, field_150, 0x150);

void Unk_5e1550(void* a0, u64 a1, u64 a2, u32 a3);

// 0x7100ed3100
void Unk_ed3100(Unk_ed3100_Self* self, u64 a1, u64 a2, u32 a3) {
    Unk_ed3100_Object* object = self->field_150;
    // Laid out as the likely case.
    if (__builtin_expect(object->field_78 == -1, true))
        Unk_5e1550(object, a1, a2, a3);
}
