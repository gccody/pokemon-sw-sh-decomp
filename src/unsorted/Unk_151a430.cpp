// Scope: common
#include <types.h>
struct Unk_151a430_Item {
    u64 field_0;
    bool field_8;
    u8 _9[7];
};
struct Unk_151a430_Self {
    u8 _0[0x1430];
    Unk_151a430_Item field_1430[0x40];
};

// 0x710151a430
void Unk_151a430(u64 a0, u64 a1, u32 a2) {
    Unk_151a430_Self* self = reinterpret_cast<Unk_151a430_Self*>(a0);
    bool value = (a2 & 1) != 0;
    for (u64 i = 0; i < 0x40; ++i) {
        if (self->field_1430[i].field_0 == a1) {
            self->field_1430[static_cast<u32>(i)].field_8 = value;
            return;
        }
    }
}
