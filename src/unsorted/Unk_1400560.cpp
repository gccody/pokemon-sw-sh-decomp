// Scope: common
#include "gflib3/Unk_239a418.h"
struct Unk_1400560_Self {
    u8 _0[0x200];
    u64 field_200;
    u8 _208[0x10];
    u32 field_218;
    u32 field_21c;
    u32 field_220;
    u32 field_224;
};
Unk_239a418_Ref<Unk_239a418> Unk_1401b20_call(void*, u64, u64, u64, u64);

// 0x7101400560
bool Unk_1400560(void* a0) {
    Unk_1400560_Self* self = static_cast<Unk_1400560_Self*>(a0);
    u64 name = self->field_200;
    if (name == 0xcbf29ce484222645)
        return false;
    Unk_1401b20_call(reinterpret_cast<void*>(name), self->field_218, self->field_21c,
                     self->field_220, self->field_224);
    self->field_200 = 0xcbf29ce484222645;
    return true;
}
