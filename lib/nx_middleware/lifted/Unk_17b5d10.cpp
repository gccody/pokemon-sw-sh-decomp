// Scope: common
#include <types.h>
struct Unk_17b5d10_Self {
    u8 _0[0xe8];
    u32 field_e8[4];
};
// 0x71017b5d10
u32 Unk_17b5d10(Unk_17b5d10_Self* self, s32 index) {
    return self->field_e8[index / 2];
}
