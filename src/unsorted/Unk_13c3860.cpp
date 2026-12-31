// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_b4c060;
struct Unk_13c3860_Local68_0;
struct Unk_13c3860_Local68 {
    Unk_13c3860_Local68() {}
    Unk_13c3860_Local68(const Unk_13c3860_Local68&);
    Unk_13c3860_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c3860_Local68, field_0, 0x0);
struct Unk_13c3860_Localb0;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13c3860_Localb0 vf2();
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
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3860_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3860_Localb0_0;
struct Unk_13c3860_Localb0 {
    Unk_13c3860_Localb0_0* field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c3860_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13c3860_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c3860_Localb0, field_10, 0x10);
struct Unk_13c3860_Localb0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3860_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13c3860_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c3860_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c3860_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13c3860_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13c3860_Arg1, field_28, 0x28);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c3860_Self_84 {
    u32 _0[0xa1];
    u32 field_284;
};
PKMN_OFFSET_ASSERT(Unk_13c3860_Self_84, field_284, 0x284);
struct Unk_13c3860_Self;
struct Unk_13c3860_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c3860_Local68_0, field_48, 0x48);
struct Unk_13c3860_Localb0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c3860_Localb0_0, field_48, 0x48);
Unk_13c3860_Local68 Unk_b4c060_call(const Unk_b4c060*);
// As they're called here: with the addresses of the references they take by value.
template <typename T>
struct Unk_239a418_Ref;
class Unk_b33500;
class Unk_239a418_Handle;
class Unk_239a418;
struct Unk_13c7f70_Place;
Unk_13c7f70_Place Unk_13c9150(Unk_239a418_Ref<Unk_b33500> system,
                              const s64& name,
                              Unk_239a418_Ref<Unk_239a418> object);
using Unk_13c9150_Call = float32x4_t (*)(void*, void*);
u32 Unk_13c88e0(Unk_239a418_Ref<Unk_b33500> system,
                const s64& name,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate,
                bool look,
                bool flag);
using Unk_13c88e0_Call = u32 (*)(void*, void*, void*, u64, u32, u32, f32);
void Unk_13c87e0(void*, void*, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x71013c3860
u64 Unk_13c3860(void* a0, void* a1) {
    Unk_13c3860_Self* self = static_cast<Unk_13c3860_Self*>(a0);
    Unk_13c3860_Arg1* p1_ = static_cast<Unk_13c3860_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    u64 l1;
    l1 = v1;
    f64 v2 = p1_->field_18;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 v3 = p1_->field_20;
    u64 v4 = p1_->field_28;
    Unk_13c3860_Local68 l2 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(p0->field_78));
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    u64 v8;
    if (p2 != p3) {
        f32 v5 = static_cast<f32>(v2) * 3.1415927f / 1.8e+02f;
        Unk_27d6158_Data_0_b0_0** p4 = p2;
        do {
            {
                Unk_27d6158_Data_0_b0_0* p5 = *p4;
                if (p5->field_1a0 == v0 && p5 != nullptr && !p5->vf17()) {
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf2();
                    Unk_13c3860_Local68_0* p6 = l2.field_0;
                    float32x4_t l4;
                    Unk_13c3860_Local68_0* l3;
                    l3 = p6;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_13c3860_Local68_0_48*>(&p6->field_48)->vf2();
                    }
                    Unk_13c3860_Local68_0* l5;
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf2();
                    l4 = reinterpret_cast<Unk_13c9150_Call>(Unk_13c9150)(&l3, &l1);
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf3();
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_13c3860_Local68_0_48*>(&p6->field_48)->vf3();
                        l3 = nullptr;
                    }
                    Unk_13c3860_Local68_0* p7 = l2.field_0;
                    l5 = p7;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_13c3860_Local68_0_48*>(&p7->field_48)->vf2();
                    }
                    u32 v6 = v3 != 0;
                    u32 v7 = v4 != 0;
                    Unk_13c3860_Localb0_0* l7;
                    Unk_13c3860_Localb0 l6 = p5->vf2();
                    Unk_13c3860_Localb0_0* p8 = l6.field_0;
                    l6.field_0 = nullptr;
                    l7 = p8;
                    u32 r0 = reinterpret_cast<Unk_13c88e0_Call>(Unk_13c88e0)(
                        &l5, &l0, &l7, reinterpret_cast<u64>(&l4), v6, v7, v5);
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_13c3860_Localb0_0_48*>(&p8->field_48)->vf3();
                        l7 = nullptr;
                    }
                    Unk_13c3860_Localb0_0* p9 = l6.field_0;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_13c3860_Localb0_0_48*>(&p9->field_48)->vf3();
                        l6.field_0 = nullptr;
                    }
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_13c3860_Local68_0_48*>(&p7->field_48)->vf3();
                        l5 = nullptr;
                    }
                    Unk_13c3860_Self_84* p10 = *reinterpret_cast<Unk_13c3860_Self_84**>(
                        reinterpret_cast<u8*>(self) + 0x84);
                    if (p10->field_284 == 1) {
                        l6.field_0 = reinterpret_cast<Unk_13c3860_Localb0_0*>(0x4c1d933cee18a4ea);
                        l6.field_8 = "LookAtWait";
                        l6.field_10 = 0xa;
                        Unk_13c87e0(p10, &l6, &l0, r0);
                    }
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf3();
                    v8 = 1;
                    break;
                }
            }
            v8 = 0;
            p4 = p4 + 1;
        } while (p3 != p4);
    } else {
        v8 = 0;
    }
    Unk_13c3860_Local68_0* p11 = l2.field_0;
    if (p11 == nullptr) {
        return v8;
    }
    reinterpret_cast<Unk_13c3860_Local68_0_48*>(&p11->field_48)->vf3();
    l2.field_0 = nullptr;
    return v8;
}
