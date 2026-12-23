// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1357610;
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x300];
    bool field_350;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_350, 0x350);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_13aed60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13aed60_Arg1, field_8, 0x8);
struct Unk_13aee50_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13aee50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13aee50_Arg1, field_10, 0x10);
struct Unk_13aee90_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13aee90_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u32 Unk_136e810(u32, u32);
u32 Unk_136e8b0(u32);
bool Unk_1357610_check(const Unk_1357610*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013aed60
bool Unk_13aed60(void*, void* a1) {
    Unk_13aed60_Arg1* p1_ = static_cast<Unk_13aed60_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    u32 v1 = v0 != 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    p0->field_350 = v1 != 0;
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71013aee50
u64 Unk_13aee50(void*, void* a1) {
    Unk_13aee50_Arg1* p1_ = static_cast<Unk_13aee50_Arg1*>(a1);
    return Unk_136e810(p1_->field_8, p1_->field_10);
}

// 0x71013aee90
u64 Unk_13aee90(void*, void* a1) {
    Unk_13aee90_Arg1* p1_ = static_cast<Unk_13aee90_Arg1*>(a1);
    return Unk_136e8b0(p1_->field_8);
}

// 0x71013b0220
u64 Unk_13b0220() {
    Unk_24ba4e0_Data_0_1f0* p0 = Unk_24ba4e0->field_1f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf2();
    }
    bool r0 = Unk_1357610_check(reinterpret_cast<const Unk_1357610*>(p0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf3();
        return static_cast<u64>(r0);
    }
    return static_cast<u64>(r0);
}
