// Scope: common
#include <types.h>

struct Unk_93a240_Arg1 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
};
struct Unk_93a240_Self_10 {
    u8 field_0[0x68];
    void* field_68;
};
struct Unk_93a240_Self {
    u8 field_0[0x10];
    Unk_93a240_Self_10* field_10;
    u8 field_18[8];
    void* field_20;
};
struct Unk_93a240_Local {
    void* field_0;
    Unk_93a240_Arg1 field_8;
};
void Unk_93d3a0(void* a0, void* a1);
// 0x710093a240
void Unk_93a240(u64 a0, u64 a1_) {
    Unk_93a240_Arg1 a1 = reinterpret_cast<Unk_93a240_Arg1&>(a1_);
    Unk_93a240_Self* self = reinterpret_cast<Unk_93a240_Self*>(a0);
    Unk_93a240_Local l0 = {self->field_10->field_68, a1.field_0, a1.field_4, a1.field_5,
                           a1.field_6};
    Unk_93d3a0(self->field_20, &l0);
}
