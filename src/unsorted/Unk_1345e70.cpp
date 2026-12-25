// Scope: common
#include <types.h>
struct Unk_1345e70_Entry {
    u8 _0[0x58];
    bool field_58;
    u8 _59[0x177];
};
struct Unk_1345e70_Self {
    u8 _0[0x3a0];
    Unk_1345e70_Entry field_3a0[300];
};

// 0x7101345e70
bool Unk_1345e70(void* a0) {
    Unk_1345e70_Self* self = static_cast<Unk_1345e70_Self*>(a0);
    u16 count = 0;
    for (s32 i = 0; i < 300; ++i) {
        if (!self->field_3a0[i].field_58)
            ++count;
    }
    return count == 300;
}
