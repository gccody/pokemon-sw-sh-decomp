// Scope: common
#include <types.h>
#include <string.h>

struct Unk_1713ca0_Self {
    u8 _0[0x30];
    u8 field_30[0x200];
    u32 field_230;
};
// 0x7101713ca0
void Unk_1713ca0(Unk_1713ca0_Self* self, const void* data, u32 size) {
    if (data == nullptr || size > sizeof(self->field_30)) {
        return;
    }
    memset(self->field_30, 0, sizeof(self->field_30));
    memcpy(self->field_30, data, size);
    self->field_230 = size;
}
