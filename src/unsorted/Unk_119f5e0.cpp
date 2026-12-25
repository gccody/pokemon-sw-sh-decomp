// Scope: common
#include <types.h>
struct Unk_119f5e0_Result;
struct Unk_119f5e0_Arg1_0 {
    virtual Unk_119f5e0_Result* vf0(u32);
};
struct Unk_119f5e0_Self {
    u64 _0[0x15];
    f32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_119f5e0_Self, field_a8, 0xa8);
struct Unk_119f5e0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119f5e0_Result, field_8, 0x8);
struct Unk_119f5e0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119f5e0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119f5e0_Return, field_8, 0x8);
extern const Unk_119f5e0_Return Unk_1f2da68;

// 0x710119f5e0
Unk_119f5e0_Return Unk_119f5e0(void* a0, void* a1) {
    Unk_119f5e0_Self* self = static_cast<Unk_119f5e0_Self*>(a0);
    if (self->field_a8 > 1.5f) {
        return {0xcd3374a0b8dcd2f8, 0};
    }
    self->field_a8 += static_cast<f32>(
        static_cast<f64>((*static_cast<Unk_119f5e0_Arg1_0**>(a1))->vf0(1)->field_8) / 1000000000.0);
    return Unk_1f2da68;
}
