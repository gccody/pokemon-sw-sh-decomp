// Scope: common
#include "gflib3/Unk_239a418.h"
struct Unk_14004b0_Self {
    u8 _0[0x1f8];
    u64 field_1f8;
    u8 _200[0x8];
    u32 field_208;
    u32 field_20c;
    u32 field_210;
    u32 field_214;
};
Unk_239a418_Ref<Unk_239a418> Unk_1401b20_call(void*, u64, u64, u64, u64);

// 0x71014004b0
bool Unk_14004b0(void* a0) {
    Unk_14004b0_Self* self = static_cast<Unk_14004b0_Self*>(a0);
    u64 name = self->field_1f8;
    if (name == 0xcbf29ce484222645)
        return false;
    Unk_1401b20_call(reinterpret_cast<void*>(name), self->field_208, self->field_20c,
                     self->field_210, self->field_214);
    self->field_1f8 = 0xcbf29ce484222645;
    return true;
}
