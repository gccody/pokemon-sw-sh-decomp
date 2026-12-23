// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7c5770_Self_88;
struct Unk_7c5770_Self {
    u64 _0[0x11];
    Unk_7c5770_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x30c];
    u8 field_460[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7c5770_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c5770_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c5770_Self, field_460, 0x460);
struct Unk_7c5770_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7c5770_Self_88, field_3a5, 0x3a5);
bool Unk_7faf80(u32, u8, u32);
bool Unk_892ef0(void*, u8);
u32 Unk_7cb540(const Unk_7c2d80_Main*, u8);

// 0x71007c5770
bool Unk_7c5770(void* a0) {
    Unk_7c5770_Self* self = static_cast<Unk_7c5770_Self*>(a0);
    for (u32 i = 0; i < 5; ++i) {
        bool r0 = Unk_7faf80(self->field_150, self->field_88->field_3a5, i);
        if (r0 && !Unk_892ef0(self->field_460, i)) {
            return false;
        }
    }
    return true;
}

// 0x71007cb7a0
u32 Unk_7cb7a0(const Unk_7c2d80_Main* a0, u8 a1) {
    u32 v0 = a1;
    for (u32 i = 0; i < 5; ++i) {
        if (Unk_7cb540(a0, i) == v0) {
            return i;
        }
    }
    return 5;
}
