// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ee030_Self_84_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ee030_Self_84_4b0;
struct Unk_13ee030_Self_84 {
    u64 _0[0x96];
    Unk_13ee030_Self_84_4b0* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_13ee030_Self_84, field_4b0, 0x4b0);
struct Unk_13ee030_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ee030_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ee030_Arg1, field_10, 0x10);
struct Unk_13ee030_Self;
struct Unk_13ee030_Self_84_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ee030_Self_84_4b0, field_48, 0x48);
extern u8 Unk_2436728 __attribute__((visibility("hidden")));
void Unk_e420a0(void*, void*, u32);

// 0x71013ed4e0
u64 Unk_13ed4e0() {
    return reinterpret_cast<u64>(&Unk_2436728);
}

// 0x71013ee030
u64 Unk_13ee030(void* a0, void* a1) {
    Unk_13ee030_Self* self = static_cast<Unk_13ee030_Self*>(a0);
    Unk_13ee030_Arg1* p1_ = static_cast<Unk_13ee030_Arg1*>(a1);
    Unk_13ee030_Self_84_4b0* p0 =
        (*reinterpret_cast<Unk_13ee030_Self_84**>(reinterpret_cast<u8*>(self) + 0x84))->field_4b0;
    if (p0 == nullptr) {
        return 0;
    }
    void* p1 = p1_->field_10;
    u32 v0 = p1_->field_8;
    reinterpret_cast<Unk_13ee030_Self_84_4b0_48*>(&p0->field_48)->vf2();
    Unk_e420a0(p0, p1, v0);
    reinterpret_cast<Unk_13ee030_Self_84_4b0_48*>(&p0->field_48)->vf3();
    return 0;
}
