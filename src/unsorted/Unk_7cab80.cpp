// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7cab80_Self {
    u64 _0[0x11];
    s32* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cab80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cab80_Self, field_150, 0x150);
extern const u32 Unk_1b13220[] __attribute__((visibility("hidden")));

// 0x71007cab80
u32 Unk_7cab80(const Unk_7c2d80_Main* a0) {
    Unk_7cab80_Self* self = reinterpret_cast<Unk_7cab80_Self*>(const_cast<Unk_7c2d80_Main*>(a0));
    if (self->field_150 == 2)
        return 1;
    switch (*self->field_88) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 2;
        default:
            return 1;
    }
}
