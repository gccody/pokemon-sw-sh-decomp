// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_66efd0;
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
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d15690_Object {
    void Unk_d160d0(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x3b8];
    float32x4_t field_560;
};
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_560, 0x560);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13f0970_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    f64 field_30;
    f64 field_38;
    f64 field_40;
    f64 field_48;
    f64 field_50;
    f64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13f0970_Arg1, field_58, 0x58);
struct Unk_13f4050_Local48;
struct Unk_13f4050_Local28_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13f4050_Local48 Unk_5cfaf0() const;
    Unk_13f4050_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13f4050_Local48_18;
struct Unk_13f4050_Local48 {
    u64 _0[0x3];
    Unk_13f4050_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f4050_Local48, field_18, 0x18);
struct Unk_13f4050_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f64 vf3(f64);
};
struct Unk_13f4050_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f64);
};
struct Unk_13f4050_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f4050_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f4050_Arg1, field_10, 0x10);
struct Unk_13f4050_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f4050_Local48_18, field_48, 0x48);
struct Unk_13f4050_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f4050_Local28_0, field_48, 0x48);
Unk_d15690_Object* Unk_13f6ad0(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
f32 Unk_13f6040(void*, void*);

// 0x71013f0970
u64 Unk_13f0970(void*, void* a1) {
    Unk_13f0970_Arg1* p1_ = static_cast<Unk_13f0970_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return 0;
    }
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_d15690_Object* r0;
    for (;;) {
        r0 = Unk_13f6ad0((*p3)->field_50);
        if (r0 != nullptr && r0->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return 0;
        }
        p3 = p3 + 1;
    }
    float32x4_t v1 = r0->field_560;
    f32 v2 = static_cast<f32>(p1_->field_18);
    f32 v3 = static_cast<f32>(p1_->field_20);
    f32 v4 = static_cast<f32>(p1_->field_28);
    r0->Unk_d160d0(static_cast<f32>(p1_->field_10), v2 < 0.0f ? vgetq_lane_f32(v1, 0) : v2,
                   v3 < 0.0f ? vgetq_lane_f32(v1, 1) : v3, v4 < 0.0f ? vgetq_lane_f32(v1, 2) : v4,
                   static_cast<f32>(p1_->field_30), static_cast<f32>(p1_->field_38),
                   static_cast<f32>(p1_->field_40), static_cast<f32>(p1_->field_48),
                   static_cast<f32>(p1_->field_50), static_cast<f32>(p1_->field_58));
    return 1;
}

// 0x71013f4050
u64 Unk_13f4050(void* a0, void* a1) {
    Unk_13f4050_Arg1* p1_ = static_cast<Unk_13f4050_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
    Unk_13f4050_Local48 l2 = (&l1)->Unk_5cfaf0();
    f64 v2 = static_cast<f64>(Unk_13f6040(&l0, &l2));
    u64 v3 = Unk_Bits(v2);
    Unk_13f4050_Local48_18* p0 = l2.field_18;
    f64 v4;
    if (p0 != nullptr) {
        f64 r0 = reinterpret_cast<Unk_13f4050_Local48_18_48*>(&p0->field_48)->vf3(v2);
        l2.field_18 = nullptr;
        v4 = r0;
    } else {
        v4 = v2;
    }
    Unk_13f4050_Local28_0* p1 = l1.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f4050_Local28_0_48*>(&p1->field_48)->vf3(v4);
        l1.field_0 = nullptr;
        return v3;
    }
    return v3;
}
