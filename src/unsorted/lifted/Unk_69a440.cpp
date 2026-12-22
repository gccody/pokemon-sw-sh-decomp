// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69a440_Result;
struct Unk_69a440_Arg1_0 {
    virtual Unk_69a440_Result* vf0(u32);
};
struct Unk_69a440_Self_0 {
    u64 _0[0x117];
    f32 field_8b8;
};
PKMN_OFFSET_ASSERT(Unk_69a440_Self_0, field_8b8, 0x8b8);
struct Unk_69a440_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_69a440_Result, field_8, 0x8);

// 0x710069a440
f32 Unk_69a440(void* a0, void* a1) {
    Unk_69a440_Self_0** self = static_cast<Unk_69a440_Self_0**>(a0);
    Unk_69a440_Arg1_0** p1_ = static_cast<Unk_69a440_Arg1_0**>(a1);
    Unk_69a440_Self_0* p0 = *self;
    Unk_69a440_Arg1_0* p1 = *p1_;
    s64 v0 = p1->vf0(1)->field_8;
    p0->field_8b8 = static_cast<f32>(static_cast<f64>(v0) / 1000000000.0);
    return static_cast<f32>(static_cast<f64>(v0) / 1000000000.0);
}
