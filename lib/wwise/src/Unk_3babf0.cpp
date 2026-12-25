// Scope: common
#include <types.h>
struct Unk_3352d0_T;
bool Unk_3bac50(Unk_3352d0_T* self, u32 a1);
bool Unk_3bada0(Unk_3352d0_T* self, u32 a1);

struct Unk_3babf0_Self {
    u8 field_0[0x18];
    u8 field_18[0x18];
};

// 0x71003babf0
u32 Unk_3babf0(Unk_3babf0_Self* self) {
    if (!Unk_3bac50(reinterpret_cast<Unk_3352d0_T*>(self->field_18), 11) || !Unk_3bada0(reinterpret_cast<Unk_3352d0_T*>(self->field_0), 11)) return 0x34;
    return 1;
}
