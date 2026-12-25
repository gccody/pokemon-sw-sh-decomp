// Scope: common
#include <types.h>
struct Unk_7c9b60_Self_88;
struct Unk_7c9b60_Self {
    u64 _0[0x11];
    Unk_7c9b60_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7c9b60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c9b60_Self, field_150, 0x150);
struct Unk_7c9b60_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7c9b60_Self_88, field_3a5, 0x3a5);
u32 Unk_7f9ac0(u32, u8, u8);

// 0x71007c9b60
u32 Unk_7c9b60(void* a0, u8 a1, u8 a2) {
    Unk_7c9b60_Self* self = static_cast<Unk_7c9b60_Self*>(a0);
    for (u32 i = 0; i < 5; ++i) {
        u32 r = Unk_7f9ac0(self->field_150, self->field_88->field_3a5, i);
        if (r == a1) {
            if (a2 == 0) {
                return i;
            }
            --a2;
        }
    }
    return 5;
}
