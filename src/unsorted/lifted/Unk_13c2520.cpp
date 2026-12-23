// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_66efd0;
struct Unk_13c2520_Local48;
struct Unk_13c2520_Local28_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13c2520_Local48 Unk_5cfaf0() const;
    Unk_13c2520_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13c2520_Local48_18;
struct Unk_13c2520_Local48 {
    u64 _0[0x3];
    Unk_13c2520_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Local48, field_18, 0x18);
struct Unk_13c2520_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2520_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2520_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c2520_Arg1, field_10, 0x10);
struct Unk_13c2520_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Local48_18, field_48, 0x48);
struct Unk_13c2520_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Local28_0, field_48, 0x48);
struct Unk_13c9150_Local48_0 {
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
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c9150_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13c9150_Local48_0, field_1a0, 0x1a0);
struct Unk_13c9150_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c9150_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_13c9150_Local48_0** field_b0;
    Unk_13c9150_Local48_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c9150_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c9150_Self_0, field_48, 0x48);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
bool Unk_d23ed0(void*, void*, f32, f32);
float32x4_t Unk_13ca060(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x71013c2520
u64 Unk_13c2520(void* a0, void* a1) {
    Unk_13c2520_Arg1* p1_ = static_cast<Unk_13c2520_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
    Unk_13c2520_Local48 l2 = (&l1)->Unk_5cfaf0();
    u64 r0 = Unk_d23ed0(&l0, &l2, 0.16666667f, 5.0f);
    Unk_13c2520_Local48_18* p0 = l2.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13c2520_Local48_18_48*>(&p0->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_13c2520_Local28_0* p1 = l1.field_0;
    u64 v2 = static_cast<u64>(static_cast<u32>(r0));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13c2520_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        return v2;
    }
    return v2;
}

// 0x71013c9150
float32x4_t Unk_13c9150(void* a0, void* a1) {
    Unk_13c9150_Self_0** self = static_cast<Unk_13c9150_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_13c9150_Local48_0** p1 = p0->field_b0;
    Unk_13c9150_Local48_0** p2 = p0->field_b8;
    if (p1 != p2) {
        Unk_13c9150_Local48_0** p3 = p1;
        Unk_13c9150_Local48_0* p4;
        for (;;) {
            p4 = *p3;
            if (p4->field_1a0 == *p1_ && p4 != nullptr && !p4->vf17()) {
                break;
            }
            if (p2 == p3 + 1) {
                return vdupq_n_f32(0.0f);
            }
            p3 = p3 + 1;
        }
        reinterpret_cast<Unk_13c9150_Local48_0_48*>(&p4->field_48)->vf2();
        Unk_13c9150_Self_0* p5 = *self;
        Unk_13c9150_Self_0* l0;
        l0 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13c9150_Self_0_48*>(&p5->field_48)->vf2();
        }
        Unk_13c9150_Local48_0* l1;
        l1 = p4;
        reinterpret_cast<Unk_13c9150_Local48_0_48*>(&p4->field_48)->vf2();
        float32x4_t r0 = Unk_13ca060(&l0, &l1);
        reinterpret_cast<Unk_13c9150_Local48_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13c9150_Self_0_48*>(&p5->field_48)->vf3();
            l0 = nullptr;
        }
        reinterpret_cast<Unk_13c9150_Local48_0_48*>(&p4->field_48)->vf3();
        return r0;
    }
    return vdupq_n_f32(0.0f);
}
