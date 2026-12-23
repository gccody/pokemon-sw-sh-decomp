// Scope: common
#include <types.h>
struct Unk_14e6170_Target {
    u8 _0[0x14];
    u32 field_14;
    u32 field_18;
};
struct Unk_14e6170_Self {
    u8 _0[0x3b0];
    u32 field_3b0;
    u8 _3b4[0x18];
    bool field_3cc;
    u8 _3cd[0x3b];
    Unk_14e6170_Target* field_408;
};
// 0x71014e6170
void Unk_14e6170(void* a0, u32 a1) {
    Unk_14e6170_Self* self = static_cast<Unk_14e6170_Self*>(a0);
    self->field_3b0 = a1;
    switch (a1) {
        case 0:
        case 1:
            self->field_408->field_14 = a1;
            self->field_408->field_18 = a1;
            self->field_3cc = false;
            break;
        case 2:
            self->field_408->field_14 = 1;
            self->field_408->field_18 = 1;
            self->field_3cc = true;
            break;
    }
}
