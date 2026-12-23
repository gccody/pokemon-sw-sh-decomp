// Scope: common
#include <types.h>

struct Unk_117af90_Item {
    u32 field_0;
    u8 _4[0x1c];
};
struct Unk_117af90_Self {
    u8 _0[0x180];
    Unk_117af90_Item field_180[9];
};
// 0x710117af90
u32 Unk_117af90(void* a0) {
    Unk_117af90_Self* self = static_cast<Unk_117af90_Self*>(a0);
    u32 v0 = 0;
    for (u32 i = 0; i < 9; ++i) {
        if (self->field_180[i].field_0 != 0) {
            ++v0;
        }
    }
    return v0;
}
