// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_303690_Arg3;
struct Unk_303690_Self {
    u64 _0[0x1];
    Unk_303690_Arg3* field_8;
    u32 field_10;
    u32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_303690_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_303690_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_303690_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_303690_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_303690_Self, field_1c, 0x1c);
struct Unk_303690_Arg4 {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_303690_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_303690_Arg4, field_4, 0x4);
struct Unk_303690_Arg3 {
    u64 _0[0x1];
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_303690_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_303690_Arg3, field_c, 0xc);
extern "C" float powf(float, float);

// 0x7100303690
bool Unk_303690(void* a0, u64, u64, void* a3, void* a4) {
    Unk_303690_Self* self = static_cast<Unk_303690_Self*>(a0);
    Unk_303690_Arg3* p3_ = static_cast<Unk_303690_Arg3*>(a3);
    Unk_303690_Arg4* p4_ = static_cast<Unk_303690_Arg4*>(a4);
    self->field_10 = p4_->field_4;
    u32 v0 = p4_->field_0;
    self->field_8 = p3_;
    self->field_14 = v0;
    self->field_18 = powf(1e+01f, p3_->field_8 * 0.05f);
    self->field_1c = powf(1e+01f, p3_->field_c * 0.05f);
    return true;
}
