// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c8928;
struct Unk_b1d4a0_Result;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ab9800_Self {
    u64 _0[0x148];
    u8 field_a40;
    u8 _a41[0x1];
    u8 field_a42[0xea6];
    u64 field_18e8;
};
PKMN_OFFSET_ASSERT(Unk_ab9800_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_ab9800_Self, field_a42, 0xa42);
PKMN_OFFSET_ASSERT(Unk_ab9800_Self, field_18e8, 0x18e8);
struct Unk_abb900_Self {
    u64 _0[0x340];
    u64 field_1a00;
    u64 field_1a08;
};
PKMN_OFFSET_ASSERT(Unk_abb900_Self, field_1a00, 0x1a00);
PKMN_OFFSET_ASSERT(Unk_abb900_Self, field_1a08, 0x1a08);
struct Unk_abb900_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_abb900_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abb900_Return, field_8, 0x8);
struct Unk_abbd80_Self {
    u64 _0[0x352];
    u64 field_1a90;
    u64 field_1a98;
};
PKMN_OFFSET_ASSERT(Unk_abbd80_Self, field_1a90, 0x1a90);
PKMN_OFFSET_ASSERT(Unk_abbd80_Self, field_1a98, 0x1a98);
struct Unk_abbd80_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_abbd80_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abbd80_Return, field_8, 0x8);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn

// 0x7100ab9800
void Unk_ab9800(Unk_23c8928* a0, const Unk_b1d4a0_Result* a1) {
    Unk_ab9800_Self* self = reinterpret_cast<Unk_ab9800_Self*>(a0);
    u8 v0 = self->field_a40;
    *reinterpret_cast<Unk_Block<0x34>*>(self->field_a42) =
        *reinterpret_cast<Unk_Block<0x34>*>(const_cast<Unk_b1d4a0_Result*>(a1));
    if (v0 == 0) {
        self->field_a40 = 1;
    }
    self->field_18e8 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
}

// 0x7100abb900
Unk_abb900_Return Unk_abb900(void* a0) {
    Unk_abb900_Self* self = static_cast<Unk_abb900_Self*>(a0);
    return {self->field_1a00, self->field_1a08};
}

// 0x7100abbd80
Unk_abbd80_Return Unk_abbd80(void* a0) {
    Unk_abbd80_Self* self = static_cast<Unk_abbd80_Self*>(a0);
    return {self->field_1a90, self->field_1a98};
}
