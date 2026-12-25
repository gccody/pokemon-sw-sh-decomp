// Scope: common
#include <types.h>
struct Unk_1428070_Item {
    u8 _0[0x58];
    u8 field_58_0 : 1;
    u8 field_58_1 : 7;
};
struct Unk_1428070_Self {
    u8 _0[0x5e0];
    Unk_1428070_Item* field_5e0[75];
};

// 0x7101428070
void Unk_1428070(void* a0) {
    Unk_1428070_Self* self = static_cast<Unk_1428070_Self*>(a0);
    for (s32 i = 0; i < 75; ++i)
        self->field_5e0[i]->field_58_0 = false;
}
