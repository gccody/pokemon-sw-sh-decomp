// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
struct Unk_9891e0_S0;
struct Unk_9891e0_Self_5c0;
struct Unk_9891e0_Self {
    u64 _0[0xb8];
    Unk_9891e0_Self_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_9891e0_Self, field_5c0, 0x5c0);
struct Unk_9891e0_Self_5c0 {
    u64 _0[0x64];
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9891e0_Self_5c0, field_320, 0x320);

struct Unk_9891e0_Outer {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
    u8 _98[0x30];
};
// 0x71009891e0
void Unk_9891e0(void* a0, u32 a1, u32 a2, void* a3) {
    Unk_9891e0_Self* self = static_cast<Unk_9891e0_Self*>(a0);
    Unk_9891e0_Self_5c0* p0 = self->field_5c0;
    if (p0 != nullptr) {
        reinterpret_cast<std::vector<Unk_9891e0_Outer>*>(p0->field_320)
            ->at(static_cast<s32>(a1))
            .field_80.at(static_cast<s32>(a2)) = *static_cast<const float32x4_t*>(a3);
    }
}
