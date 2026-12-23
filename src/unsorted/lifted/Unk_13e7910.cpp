// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
struct Unk_24ba4e0_Data_0_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432c78 {
    bool Unk_137c8a0(s32, const u64&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432c78, field_48, 0x48);
struct Unk_13e7910_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e7910_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e7910_Arg1, field_10, 0x10);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x43];
    Unk_2432c78* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
u64 Unk_13b12d0(Unk_66efd0*, s64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e7910
u64 Unk_13e7910(void* a0, void* a1) {
    Unk_13e7910_Arg1* p1_ = static_cast<Unk_13e7910_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u64 r0 = Unk_13b12d0(static_cast<Unk_66efd0*>(a0), p1_->field_10);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u64 l0;
    l0 = r0;
    Unk_2432c78* p1 = p0->field_218;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p1->field_48)->vf2();
    }
    bool r1 = p1->Unk_137c8a0(v0, l0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p1->field_48)->vf3();
    }
    return r1;
}
