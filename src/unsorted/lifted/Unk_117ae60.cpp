// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117ae60_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_117ae60_Self, field_180, 0x180);
struct Unk_117ae60_S0 {
    u64 _0[0x3];
};
struct Unk_117ae70_S0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_117ae70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117ae70_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117ae70_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117ae70_S0, field_18, 0x18);
struct Unk_117ae70_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_117ae70_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117ae70_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117ae70_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117ae70_Arg2, field_18, 0x18);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710117ae60
Unk_117ae60_S0 Unk_117ae60(void* a0) {
    Unk_117ae60_Self* self = static_cast<Unk_117ae60_Self*>(a0);
    Unk_117ae60_S0 result;
    memcpy(&result, reinterpret_cast<const void*>(self->field_180), 0x120);
    return result;
}

// 0x710117ae70
void Unk_117ae70(u64 a0, u32 a1, void* a2) {
    Unk_117ae70_Arg2* p2_ = static_cast<Unk_117ae70_Arg2*>(a2);
    Unk_117ae70_S0* p0 = &reinterpret_cast<Unk_117ae70_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x180)[static_cast<s32>(a1)];
    u64 v0 = p2_->field_8;
    p0->field_18 = p2_->field_18;
    p0->field_8 = v0;
    u64 v1 = p2_->field_0;
    p0->field_10 = p2_->field_10;
    p0->field_0 = v1;
}
