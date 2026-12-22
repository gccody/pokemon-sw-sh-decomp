// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10e0bd0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10e0bd0_Arg1, field_4, 0x4);
struct Unk_10e0bd0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10e0bd0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10e0bd0_Self_0, field_80, 0x80);
struct Unk_10e18a0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10e18a0_Arg1, field_4, 0x4);
struct Unk_10e18a0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10e18a0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10e18a0_Self_0, field_80, 0x80);
struct Unk_10e2f90_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_10e2f90_Arg1, field_4, 0x4);
struct Unk_10e2f90_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10e2f90_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10e2f90_Self_0, field_80, 0x80);

// 0x71010e0bd0
void Unk_10e0bd0(void* a0, void* a1) {
    Unk_10e0bd0_Self_0** self = static_cast<Unk_10e0bd0_Self_0**>(a0);
    Unk_10e0bd0_Arg1* p1_ = static_cast<Unk_10e0bd0_Arg1*>(a1);
    Unk_10e0bd0_Self_0* p0 = *self;
    u32 l0;
    l0 = p1_->field_4;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x71010e18a0
void Unk_10e18a0(void* a0, void* a1) {
    Unk_10e18a0_Self_0** self = static_cast<Unk_10e18a0_Self_0**>(a0);
    Unk_10e18a0_Arg1* p1_ = static_cast<Unk_10e18a0_Arg1*>(a1);
    Unk_10e18a0_Self_0* p0 = *self;
    u32 l0;
    l0 = p1_->field_4;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x71010e2f90
void Unk_10e2f90(void* a0, void* a1) {
    Unk_10e2f90_Self_0** self = static_cast<Unk_10e2f90_Self_0**>(a0);
    Unk_10e2f90_Arg1* p1_ = static_cast<Unk_10e2f90_Arg1*>(a1);
    Unk_10e2f90_Self_0* p0 = *self;
    u32 l0;
    l0 = p1_->field_4;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}
