// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7cb690_Self_88;
struct Unk_7cb690_Self {
    u64 _0[0x11];
    Unk_7cb690_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cb690_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb690_Self, field_150, 0x150);
struct Unk_7cb690_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7cb690_Self_88, field_3a5, 0x3a5);
u32 Unk_7f9ac0(u32, u8, u8);

static inline u32 Unk_7cb690_Count(Unk_7cb690_Self* self, u8 kind, u8 at) {
    u32 n = 0;
    if (kind == 5) {
        return n;
    }
    while (at != 0) {
        --at;
        if (Unk_7f9ac0(self->field_150, self->field_88->field_3a5, at) == kind) {
            ++n;
        }
    }
    return n;
}
// 0x71007cb690
u32 Unk_7cb690(const Unk_7c2d80_Main* a0, u8 a1) {
    Unk_7cb690_Self* self = reinterpret_cast<Unk_7cb690_Self*>(const_cast<Unk_7c2d80_Main*>(a0));
    return Unk_7cb690_Count(self, Unk_7f9ac0(self->field_150, self->field_88->field_3a5, a1), a1);
}
