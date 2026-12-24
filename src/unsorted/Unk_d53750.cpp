// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
struct Unk_d53750_S0;
struct Unk_d53750_Self_0 {
    u64 _0[0xaa];
    f32 field_550;
    u32 field_554;
    u8 _558[0x4];
    u32 field_55c;
    u32 field_560;
    u32 field_564;
};
PKMN_OFFSET_ASSERT(Unk_d53750_Self_0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d53750_Self_0, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_d53750_Self_0, field_55c, 0x55c);
PKMN_OFFSET_ASSERT(Unk_d53750_Self_0, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d53750_Self_0, field_564, 0x564);
struct Unk_d53750_Arg1 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_d53750_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d53750_Arg1, field_4, 0x4);
struct Unk_d53750_Self_8;
struct Unk_d53750_Self {
    Unk_d53750_Self_0* field_0;
    Unk_d53750_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d53750_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d53750_Self, field_8, 0x8);
struct Unk_d53750_Self_8 {
    u64 _0[0x64];
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d53750_Self_8, field_320, 0x320);
extern "C" float logf(float);

struct Unk_d53750_Item {
    u64 _0[0xa];
    std::vector<f32> field_50;
    u64 _68[0xc];
};
inline f32 Unk_d53750_Get(const std::vector<Unk_d53750_Item>& items, s32 i, s32 j) {
    return items.at(i).field_50.at(j);
}

// 0x7100d53750
f32 Unk_d53750(void* a0, void* a1) {
    Unk_d53750_Self* self = static_cast<Unk_d53750_Self*>(a0);
    Unk_d53750_Arg1* p1_ = static_cast<Unk_d53750_Arg1*>(a1);
    s32 v1 = p1_->field_0;
    s32 v2 = p1_->field_4;
    Unk_d53750_Self_0* p0 = self->field_0;
    u32 v0 = p0->field_554;
    switch (v0) {
        case 0:
            if (p0->field_55c == static_cast<u32>(v1)) {
                f32 v3 = p0->field_550;
                if (v3 > 0.0f) {
                    f32 r0 = logf(v3 + 1.0f);
                    return r0 < 0.0f ? 0.0f : 1.0f < r0 ? 1.0f : r0;
                }
                return 0.0f;
            }
            if (p0->field_560 == static_cast<u32>(v1)) {
                f32 v4 = p0->field_550;
                if (v4 > 0.0f) {
                    return 1.0f < v4 * v4 ? 1.0f : v4 * v4;
                }
                return 0.0f;
            }
            if (p0->field_564 != static_cast<u32>(v1)) {
                return Unk_d53750_Get(
                    *reinterpret_cast<std::vector<Unk_d53750_Item>*>(self->field_8->field_320), v1,
                    v2);
            }
            return 0.0f;
        case 1:
            if (p0->field_55c == static_cast<u32>(v1)) {
                return 1.0f;
            }
            if (p0->field_560 == static_cast<u32>(v1)) {
                return 0.0f;
            }
            if (p0->field_564 != static_cast<u32>(v1)) {
                return Unk_d53750_Get(
                    *reinterpret_cast<std::vector<Unk_d53750_Item>*>(self->field_8->field_320), v1,
                    v2);
            }
            return 1.0f;
        default:
            return 0.0f;
    }
}
