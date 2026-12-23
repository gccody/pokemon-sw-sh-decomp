// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1432fc0_Self_5d0;
struct Unk_1432fc0_Self {
    u64 _0[0xba];
    Unk_1432fc0_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    s32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_1432fc0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1432fc0_Self, field_5dc, 0x5dc);
struct Unk_1432fc0_Self_5d0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1432fc0_Self_5d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1432fc0_Self_5d0, field_8, 0x8);
struct Unk_1432fc0_S0 {
    u32 field_0;
    u8 _4[0x154];
};
PKMN_OFFSET_ASSERT(Unk_1432fc0_S0, field_0, 0x0);
struct Unk_1432fc0_S1 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x150];
};
PKMN_OFFSET_ASSERT(Unk_1432fc0_S1, field_4, 0x4);

struct Unk_1432fc0_Result {
    u32 field_0;
    u32 field_4;
};
// 0x7101432fc0
Unk_1432fc0_Result Unk_1432fc0(void* a0) {
    Unk_1432fc0_Self* self = static_cast<Unk_1432fc0_Self*>(a0);
    Unk_1432fc0_Self_5d0* p0 = self->field_5d0;
    if (p0 == nullptr) {
        return Unk_1432fc0_Result{};
    }
    Unk_1432fc0_S0* p1 = static_cast<Unk_1432fc0_S0*>(p0->field_0);
    s32 count = static_cast<s32>(reinterpret_cast<Unk_1432fc0_S0*>(p0->field_8) - p1);
    if (count == 0)
        return Unk_1432fc0_Result{};
    s32 index = self->field_5dc % count;
    if (index < 0)
        index += count;
    Unk_1432fc0_S0* p2 = &p1[index];
    if (p2 == nullptr)
        return Unk_1432fc0_Result{};
    return Unk_1432fc0_Result{p2->field_0, reinterpret_cast<Unk_1432fc0_S1*>(p1)[index].field_4};
}
