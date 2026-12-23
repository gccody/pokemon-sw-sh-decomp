// Scope: common
#include <types.h>

struct Unk_V3 { f32 x, y, z; };

// 0x71003b10c0
void Unk_3b10c0(u32 a0, Unk_V3* a1, f32* a2) {
    a1->x = 45.0f;
    a1->y = 90.0f;
    a1->z = 135.0f;
    *a2 = 54.7f;
}
