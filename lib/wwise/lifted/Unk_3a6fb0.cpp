// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a6fb0_Arg1 {
    u64 _0[0x1];
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a6fb0_Arg1, field_8, 0x8);
struct Unk_3a6fb0_Arg4 {
    u64 _0[0x3];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3a6fb0_Arg4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a6fb0_Arg4, field_20, 0x20);
struct Unk_3a7f80_Self {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7f80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7f80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7f80_Self, field_10, 0x10);
class Unk_2382098;
u32 Unk_37e4d0(void*, void*, u32, void*, void*, void*, void*, bool, Unk_2382098*);
bool Unk_388080(void*, void*);
void Unk_349940(void*, u32);
extern void* Unk_24bbbe0;

// 0x71003a6fb0
u32 Unk_3a6fb0(void* a0, void* a1, u32 a2, void* a3, void* a4, void* a5, void* a6, u32 a7, u64 a8) {
    Unk_3a6fb0_Arg1* p1_ = static_cast<Unk_3a6fb0_Arg1*>(a1);
    Unk_3a6fb0_Arg4* p4_ = static_cast<Unk_3a6fb0_Arg4*>(a4);
    u32 r0 = Unk_37e4d0(a0, p1_, a2, a3, p4_, a5, a6, a7 & 1, reinterpret_cast<Unk_2382098*>(a8));
    if (p4_->field_18 != 0xff) {
        s32 l0;
        l0 = 0;
        if (Unk_388080(a0, &l0)) {
            p1_->field_8 = (static_cast<f32>(p4_->field_20) - static_cast<f32>(l0)) * 1e+02f + p1_->field_8;
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x71003a7f80
void Unk_3a7f80(void* a0) {
    Unk_3a7f80_Self* self = static_cast<Unk_3a7f80_Self*>(a0);
    if (self->field_8 == 0) {
        return;
    }
    if (self->field_10 != 0) {
        return;
    }
    Unk_349940(Unk_24bbbe0, self->field_0);
}
