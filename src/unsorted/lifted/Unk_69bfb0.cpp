// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69bfb0_Self_50 {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x3a];
    u8 field_aa;
};
PKMN_OFFSET_ASSERT(Unk_69bfb0_Self_50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_69bfb0_Self_50, field_aa, 0xaa);
struct Unk_69bfb0_Arg2 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_69bfb0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69bfb0_Arg2, field_10, 0x10);
struct Unk_69bfb0_Self {
    u64 _0[0xa];
    Unk_69bfb0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69bfb0_Self, field_50, 0x50);
u32 Unk_418d40(void*, u32, u64, u64, u32, u32, u32);
extern u64 Unk_27fccf0;
extern u64 Unk_27fccf8;
extern u64 Unk_27fcd10;

// 0x710069bfb0
bool Unk_69bfb0(void* a0, u32 a1, void* a2) {
    Unk_69bfb0_Self* self = static_cast<Unk_69bfb0_Self*>(a0);
    Unk_69bfb0_Arg2* p2_ = static_cast<Unk_69bfb0_Arg2*>(a2);
    Unk_69bfb0_Self_50* p0 = self->field_50;
    if (p0->field_aa == 0) {
        return false;
    }
    u32 v2;
    u64 v3;
    u64 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    if (a1 != 0) {
        u64 v0 = p2_->field_8;
        u64 v1 = p2_->field_10;
        u32 r0 = reinterpret_cast<u32 (*)(u64)>(Unk_27fccf0)(v0);
        u32 r1 = reinterpret_cast<u32 (*)(u64)>(Unk_27fccf8)(v0);
        v2 = a1;
        v3 = v0;
        v4 = v1;
        v5 = r0;
        v6 = r1;
        v7 = reinterpret_cast<u32 (*)(u64)>(Unk_27fcd10)(v0);
        u32 v8 = Unk_418d40(p0->field_68, v2, v3, v4, v5, v6, v7) == 0;
        return v8 != 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0x25;
    u32 v9 = Unk_418d40(p0->field_68, v2, v3, v4, v5, v6, v7) == 0;
    return v9 != 0;
}
