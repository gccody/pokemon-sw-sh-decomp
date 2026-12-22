// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_13e9460_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e9460_Arg1, field_8, 0x8);
u32 Unk_1350ab0(void*, void*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013e9460
u64 Unk_13e9460(void*, void* a1) {
    Unk_13e9460_Arg1* p1_ = static_cast<Unk_13e9460_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u64 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_220* p1 = p0->field_220;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
    }
    u64 r0 = Unk_1350ab0(p1, Unk_24ba560->field_68, v0 != 0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
        return r0;
    }
    return r0;
}
