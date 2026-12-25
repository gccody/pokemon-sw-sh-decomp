// Scope: common
#include <types.h>
struct Unk_4060a0_Entry {
    u16 field_0;
    u16 field_2;
};
struct Unk_4060a0_Self {
    u8 _0[0x30];
    u32 field_30;
    u8 _34[0xd0];
    u32 field_104;
    u32 field_108;
    u8 _10c[0x1c];
    Unk_4060a0_Entry* field_128;
};
// 0x71004060a0
u32 Unk_4060a0(Unk_4060a0_Self* self, u32 a1, u32* a2, u32* a3) {
    if (a1 != 0) {
        u32 n = self->field_104 / 4;
        if (self->field_128 == nullptr || n == 0) {
            *a2 = 0;
            *a3 = 0;
            return 2;
        }
        {
            s32 i = 0;
            u32 samples = 0;
            u32 bytes = 0;
            do {
                u32 next = samples + self->field_128[i].field_0;
                if (next > a1)
                    break;
                bytes += self->field_128[i].field_2;
                samples = next;
                ++i;
            } while (i < n);
            if (i > 0) {
                *a3 = self->field_104 + bytes;
                *a2 = samples;
            } else {
                *a3 = self->field_108;
                *a2 = 0;
            }
        }
    } else {
        *a2 = 0;
        *a3 = self->field_108;
    }
    *a3 += self->field_30;
    return 1;
}
