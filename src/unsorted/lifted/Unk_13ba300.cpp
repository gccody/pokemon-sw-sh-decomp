// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13ba300_Local50 {
    f32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_13ba300_Local50, field_0, 0x0);
struct Unk_969be0_Result_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bc800_Local80 {
    u8 field_0;
    u8 _1[0x3];
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bc800_Local80, field_1c, 0x1c);
struct Unk_969be0_Result_490;
struct Unk_969be0_Result {
    u64 _0[0x92];
    Unk_969be0_Result_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result, field_490, 0x490);
struct Unk_13bc800_Arg1 {
    u64 _0[0x1];
    f64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    f64 field_30;
    f64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13bc800_Arg1, field_48, 0x48);
struct Unk_969be0_Result_490 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_48, 0x48);
Unk_13ba300_Local50 Unk_ca90d0(void*);
extern void* Unk_27d6178;
Unk_969be0_Result* Unk_969be0(void*, void*);
void Unk_13bcfd0(void*, void*, u32, u32);
extern void* Unk_27d6158;

// 0x71013ba300
u64 Unk_13ba300() {
    void* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_13ba300_Local50 l0 = Unk_ca90d0(p0);
    u64 v0 = Unk_Bits(static_cast<f64>(l0.field_0));
    return v0;
}

// 0x71013bc800
bool Unk_13bc800(void*, void* a1) {
    Unk_13bc800_Arg1* p1_ = static_cast<Unk_13bc800_Arg1*>(a1);
    f32 v0 = static_cast<f32>(p1_->field_10);
    f32 v1 = static_cast<f32>(p1_->field_8);
    f32 v2 = static_cast<f32>(p1_->field_20);
    f32 v3 = static_cast<f32>(p1_->field_18);
    f32 v4 = static_cast<f32>(p1_->field_30);
    f32 v5 = static_cast<f32>(p1_->field_28);
    f64 v6 = p1_->field_38;
    u32 v7 = p1_->field_40;
    u32 v8 = p1_->field_48;
    f32 v9 = static_cast<f32>(v6);
    Unk_13bc800_Local80 l0;
    Unk_969be0_Result_490* p0 = Unk_969be0(Unk_27d6158, &l0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf2();
    }
    l0.field_0 = 1;
    l0.field_4 = v1;
    l0.field_8 = v0;
    l0.field_c = v3;
    l0.field_10 = v2;
    l0.field_14 = v5;
    l0.field_18 = v4;
    l0.field_1c = v9;
    Unk_13bcfd0(p0, &l0, v7, v8);
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf3();
    return true;
}
