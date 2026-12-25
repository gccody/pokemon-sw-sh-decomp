// Scope: common
#include <types.h>
#include <cmath>
struct Unk_14aadf0_Vector2 {
    f32 field_0;
    f32 field_4;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1443e10_Self_10;
struct Unk_1443e10_Self {
    u64 _0[0x1];
    f32 field_8;
    u8 _c[0x4];
    Unk_1443e10_Self_10* field_10;
    void* field_18;
};
struct Unk_1443e10_Self_10 {
    u64 _0[0x6];
    f32 field_30;
    f32 field_34;
};
Unk_14aadf0_Vector2 Unk_14aadf0(void*, void*);

struct Unk_1443e10_Item {
    u64 field_0;
    u8 _8[0x68];
    u8 field_70[0x8];
};
static inline bool Unk_1443e10_Is(f32 ax, f32 ay, f32 bx, f32 by, f32 range) {
    return std::pow(ax - bx, 2) + std::pow(ay - by, 2) <= std::pow(range, 2);
}

// 0x7101443e10
bool Unk_1443e10(void* a0, void* a1) {
    Unk_1443e10_Self* self = static_cast<Unk_1443e10_Self*>(a0);
    Unk_1443e10_Item* items = static_cast<Unk_1443e10_Item*>(a1);
    for (u16 i = 0; i < 60; i++) {
        if (items[i].field_0 == 0xaf670d4c860758cf)
            break;
        Unk_14aadf0_Vector2 position = Unk_14aadf0(self->field_18, items[i].field_70);
        if (Unk_1443e10_Is(self->field_10->field_30, self->field_10->field_34, position.field_0,
                           position.field_4, self->field_8))
            return true;
    }
    return false;
}
