// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5ff2d0_S0 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0xe8];
};
PKMN_OFFSET_ASSERT(Unk_5ff2d0_S0, field_58, 0x58);
struct Unk_24ba728_Data_0 {
    u32 _0[0x216f];
    s32 field_85bc;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85bc, 0x85bc);
struct Unk_5ff2d0_Self {
    u64 _0[0x94];
    s32 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_5ff2d0_Self, field_4a0, 0x4a0);
extern Unk_24ba728_Data_0* Unk_24ba728;

// 0x71005ff2d0
void* Unk_5ff2d0(void* a0, u32 a1, u32 a2) {
    Unk_5ff2d0_Self* self = static_cast<Unk_5ff2d0_Self*>(a0);
    s32 v0 = self->field_4a0;
    u32 v1 = a1 + v0 * a2;
    s32 v2 = Unk_24ba728->field_85bc;
    u64 v3 = static_cast<u64>(v2) * 0x148;
    void* p0 = reinterpret_cast<Unk_5ff2d0_S0*>(reinterpret_cast<u8*>(self) + 0x148)[v2].field_58;
    return static_cast<Unk_Stride<0x48>*>(p0) + v1;
}
