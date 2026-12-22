// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_149f1a0_Self_0 {
    u8 _0[0x6d8];
    u64 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_149f1a0_Self_0, field_6d8, 0x6d8);
struct Unk_149f1a0_Arg1 {
    u8 _0[0x4];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_149f1a0_Arg1, field_4, 0x4);
struct Unk_149fd50_S0;
struct Unk_149fd50_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149fd50_S0, field_48, 0x48);
void Unk_149e510(void*, u32, bool);
Unk_149f1a0_Self_0** Unk_14e1a30(u64, bool);

// 0x710149f1a0
Unk_149f1a0_Self_0** Unk_149f1a0(void* a0, void* a1) {
    Unk_149f1a0_Self_0** self = static_cast<Unk_149f1a0_Self_0**>(a0);
    Unk_149f1a0_Arg1* p1_ = static_cast<Unk_149f1a0_Arg1*>(a1);
    s32 v0 = p1_->field_4;
    if (v0 > 2) {
        return self;
    }
    Unk_149f1a0_Self_0* p0 = *self;
    Unk_149e510(p0, v0, 0);
    u64 v1 = p0->field_6d8;
    if (v1 != 0) {
        return Unk_14e1a30(v1, 1);
    }
    return reinterpret_cast<Unk_149f1a0_Self_0**>(v1);
}
