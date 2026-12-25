// Scope: common
#include <types.h>

struct Unk_1510e20_Item {
    u32 field_0;
    u16 field_4[0x16];
};
struct Unk_1510e20_Self {
    u8 _0[0x78];
    Unk_1510e20_Item field_78[100];
};

// 0x7101510e20
u32 Unk_1510e20(u64 a0, u32 a1, u32 a2) {
    if (a2 >= 0x10)
        return 0;
    const Unk_1510e20_Self* self = reinterpret_cast<const Unk_1510e20_Self*>(a0);
    u32 sum = 0;
    for (s32 i = 0; i < 100; ++i) {
        if (self->field_78[i].field_0 != a1)
            continue;
        sum += self->field_78[i].field_4[a2];
    }
    return sum;
}
