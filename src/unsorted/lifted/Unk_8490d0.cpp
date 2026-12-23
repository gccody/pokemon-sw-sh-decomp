// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7eef40;
struct Unk_7f2fd0;
struct Unk_8490d0_Self {
    u8 _0[0xa];
    u8 field_a;
};
PKMN_OFFSET_ASSERT(Unk_8490d0_Self, field_a, 0xa);
struct Unk_8490d0_Arg2 {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8490d0_Arg2, field_33d, 0x33d);
u32 Unk_7f7b60(u32, u32, u32);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7f2fd0_check(const Unk_7f2fd0*);

// 0x71008490d0
void Unk_8490d0(void* a0, void* a1, void* a2) {
    Unk_8490d0_Self* self = static_cast<Unk_8490d0_Self*>(a0);
    Unk_8490d0_Arg2* p2_ = static_cast<Unk_8490d0_Arg2*>(a2);
    u32 r0 = Unk_7f7b60(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)),
                        p2_->field_33d, 0xa);
    u32 v0 = Unk_7f7b60(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)),
                        p2_->field_33d, 0xb) +
             r0;
    u32 v1 = v0 + Unk_7f7b60(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)),
                             p2_->field_33d, 0xc);
    u32 v2 = v1 + Unk_7f7b60(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)),
                             p2_->field_33d, 0xd);
    u32 v3 = v2 + Unk_7f7b60(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)),
                             p2_->field_33d, 0xe);
    u32 v4 = v3 + Unk_7f7b60(Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_)),
                             p2_->field_33d, 0xf)
             << 1;
    self->field_a = v4 << Unk_7f2fd0_check(static_cast<const Unk_7f2fd0*>(a1));
}
