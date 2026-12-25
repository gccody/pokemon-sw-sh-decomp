// Scope: common
#include <types.h>
#include <algorithm>
extern const u32 Unk_1f2b5f8;
struct Unk_1180480_Self {
    u8 _0[0x628];
    u32 field_628[6];
};
// 0x7101180480
void Unk_1180480(Unk_1180480_Self* self, u32 a1, u32 a2) {
    if (a1 < 6)
        self->field_628[a1] = std::min(self->field_628[a1] + a2, Unk_1f2b5f8);
}
