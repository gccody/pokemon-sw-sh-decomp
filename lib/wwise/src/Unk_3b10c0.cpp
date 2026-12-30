// Scope: common
#include <types.h>

// The channels, as in Unk_37ba00.h.
struct Unk_37ba00_Config {
    u32 field_0_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
};

struct Unk_V3 { f32 x, y, z; };

// 0x71003b10c0
void Unk_3b10c0(Unk_37ba00_Config a0, Unk_V3* a1, f32* a2) {
    a1->x = 45.0f;
    a1->y = 90.0f;
    a1->z = 135.0f;
    *a2 = 54.7f;
}
