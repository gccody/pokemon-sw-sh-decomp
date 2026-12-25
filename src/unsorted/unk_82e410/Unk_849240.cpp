// Scope: common
// The points a Pokemon gets for one that fainted (0x7100848d20 fills the
// block in).
#include <math.h>
#include <types.h>

u32 Unk_7f7700(u32 value, u32 ratio);

struct Unk_849240_Arg {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u16 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
    bool field_23;
    bool field_24;
};
PKMN_OFFSET_ASSERT(Unk_849240_Arg, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_849240_Arg, field_24, 0x24);
struct Unk_849240_Result {
    u32 field_0;
    bool field_4;
    bool field_5;
};
PKMN_SIZE_ASSERT(Unk_849240_Result, 0x8);

inline u32 Unk_Min(u32 a, u32 b) {
    return a < b ? a : b;
}
// value * ((2a + 10) / (a + b + 10)) ^ 2.5 + 1
inline u32 Unk_849240_Scale(u32 value, u16 a, u16 b) {
    f32 other = b;
    f32 level = a;
    f32 up = level * 2.0f + 10.0f;
    f32 down = level + other + 10.0f;
    f32 upRoot = sqrtf(up);
    f32 points = value;
    f32 square = up * up;
    f32 upPower = square * upRoot;
    f32 downRoot = sqrtf(down);
    return upPower / (down * down * downRoot) * points + 1.0f;
}
inline void Unk_849240_Multiply(Unk_849240_Result& result, u32 ratio) {
    result.field_0 = Unk_7f7700(result.field_0, ratio);
    result.field_5 = true;
}

// 0x7100849240
void Unk_849240(void* a0, void* a1) {
    const Unk_849240_Arg& arg = *static_cast<const Unk_849240_Arg*>(a0);
    Unk_849240_Result& result = *static_cast<Unk_849240_Result*>(a1);
    result.field_0 = 0;
    result.field_4 = false;
    result.field_5 = false;
    if (!arg.field_20 && !arg.field_21)
        return;
    u32 level = Unk_Min(arg.field_10, arg.field_8);
    u32 value = level * arg.field_c / 5;
    if (value == 0)
        value = 1;
    if (arg.field_20) {
        result.field_0 = value;
    } else if (arg.field_21) {
        value /= 2;
        if (value == 0)
            value = 1;
        result.field_0 = value;
        result.field_4 = true;
    } else {
        value = 0;
    }
    value = Unk_849240_Scale(value, level, arg.field_14);
    result.field_0 = value;
    if (!arg.field_24)
        Unk_849240_Multiply(result, arg.field_4 == arg.field_1c ? 0x1800 : 0x1b33);
    if (arg.field_22)
        Unk_849240_Multiply(result, 0x1800);
    if (arg.field_23)
        Unk_849240_Multiply(result, 0x1333);
    if (arg.field_18 >= 0xdc)
        Unk_849240_Multiply(result, 0x1333);
}
