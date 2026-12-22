// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69bed0_Self_50 {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x39];
    u8 field_a9;
};
PKMN_OFFSET_ASSERT(Unk_69bed0_Self_50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_69bed0_Self_50, field_a9, 0xa9);
struct Unk_69bed0_Arg2 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_69bed0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69bed0_Arg2, field_10, 0x10);
struct Unk_69bed0_Self {
    u64 _0[0xa];
    Unk_69bed0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69bed0_Self, field_50, 0x50);
u32 Unk_418db0(void*, u32, u64, u64, u32, u32, u32);
extern u64 Unk_27fccf0;
extern u64 Unk_27fccf8;
extern u64 Unk_27fcd10;

// 0x710069bed0
bool Unk_69bed0(void* a0, u32 a1, void* a2) {
    Unk_69bed0_Self* self = static_cast<Unk_69bed0_Self*>(a0);
    Unk_69bed0_Arg2* p2_ = static_cast<Unk_69bed0_Arg2*>(a2);
    Unk_69bed0_Self_50* p0 = self->field_50;
    u8 v0 = p0->field_a9;
    if (v0 == 0) {
        return false;
    }
    u32 v6;
    if (a1 != 0) {
        u64 v1 = p2_->field_8;
        u64 v2 = p2_->field_10;
        u64 v3 = Unk_27fccf0;
        u32 r0 = reinterpret_cast<u32 (*)(u64)>(v3)(v1);
        u64 v4 = Unk_27fccf8;
        u32 r1 = reinterpret_cast<u32 (*)(u64)>(v4)(v1);
        u64 v5 = Unk_27fcd10;
        u32 r2 = reinterpret_cast<u32 (*)(u64)>(v5)(v1);
        void* p1 = p0->field_68;
        v6 = Unk_418db0(p1, a1, v1, v2, r0, r1, r2);
    } else {
        void* p2 = p0->field_68;
        v6 = Unk_418db0(p2, 0, 0, 0, 0, 0, 0x25);
    }
    u32 v7 = v6 == 0;
    return v7 != 0;
}
