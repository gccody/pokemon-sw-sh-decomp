// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12439f0_Self {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_12439f0_Self, field_130, 0x130);
struct Unk_12439f0_Arg1_8 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12439f0_Arg1_8, field_190, 0x190);
struct Unk_12439f0_Arg1 {
    u64 _0[0x1];
    Unk_12439f0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12439f0_Arg1, field_8, 0x8);
struct Unk_1243e30_Self {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_1243e30_Self, field_130, 0x130);
struct Unk_1243e30_Arg1_8 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1243e30_Arg1_8, field_190, 0x190);
struct Unk_1243e30_Arg1 {
    u64 _0[0x1];
    Unk_1243e30_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1243e30_Arg1, field_8, 0x8);
struct Unk_1243ff0_Self {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_1243ff0_Self, field_130, 0x130);
struct Unk_1243ff0_Arg1_8 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1243ff0_Arg1_8, field_190, 0x190);
struct Unk_1243ff0_Arg1 {
    u64 _0[0x1];
    Unk_1243ff0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1243ff0_Arg1, field_8, 0x8);
struct Unk_12446b0_Self {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_12446b0_Self, field_130, 0x130);
struct Unk_12446b0_Arg1_8 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12446b0_Arg1_8, field_190, 0x190);
struct Unk_12446b0_Arg1 {
    u64 _0[0x1];
    Unk_12446b0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12446b0_Arg1, field_8, 0x8);

// 0x71012439f0
void Unk_12439f0(void* a0, void* a1) {
    Unk_12439f0_Self* self = static_cast<Unk_12439f0_Self*>(a0);
    Unk_12439f0_Arg1* p1_ = static_cast<Unk_12439f0_Arg1*>(a1);
    u32* p0 = p1_->field_8->field_190;
    self->field_130 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}

// 0x7101243e30
void Unk_1243e30(void* a0, void* a1) {
    Unk_1243e30_Self* self = static_cast<Unk_1243e30_Self*>(a0);
    Unk_1243e30_Arg1* p1_ = static_cast<Unk_1243e30_Arg1*>(a1);
    u32* p0 = p1_->field_8->field_190;
    self->field_130 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}

// 0x7101243ff0
void Unk_1243ff0(void* a0, void* a1) {
    Unk_1243ff0_Self* self = static_cast<Unk_1243ff0_Self*>(a0);
    Unk_1243ff0_Arg1* p1_ = static_cast<Unk_1243ff0_Arg1*>(a1);
    u32* p0 = p1_->field_8->field_190;
    self->field_130 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}

// 0x71012446b0
void Unk_12446b0(void* a0, void* a1) {
    Unk_12446b0_Self* self = static_cast<Unk_12446b0_Self*>(a0);
    Unk_12446b0_Arg1* p1_ = static_cast<Unk_12446b0_Arg1*>(a1);
    u32* p0 = p1_->field_8->field_190;
    self->field_130 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}
