// Scope: common
// The first pointer of 32 that is set.
#include <types.h>

struct Unk_1651bf0_Self {
    u8 _0[0x50];
    void* field_50[32];
};
// 0x7101651bf0
void* Unk_1651bf0(Unk_1651bf0_Self* self) {
    for (u32 i = 0; i < 32; ++i)
        if (self->field_50[i] != nullptr)
            return self->field_50[i];
    return nullptr;
}
