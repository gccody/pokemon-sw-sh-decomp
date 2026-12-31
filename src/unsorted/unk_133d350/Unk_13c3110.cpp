// Scope: common
//
// Script commands that have a field object look at a place, through the
// camera's look (0x71013c7f70) or its angle (0x71013c88e0), and wait for it when
// the script waits. As src/unsorted/Unk_13c3af0.cpp and Unk_13c3860.cpp, whose
// place is an object's. The references passed are released through the pointers
// they were made from. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>
struct Unk_b4c060;
struct Unk_13c3110_Local70_0;
struct Unk_13c3110_Local70 {
    Unk_13c3110_Local70() {}
    Unk_13c3110_Local70(const Unk_13c3110_Local70&);
    Unk_13c3110_Local70_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c3110_Local70, field_0, 0x0);
struct Unk_13c3110_Locala8;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13c3110_Locala8 vf2();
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
struct Unk_13c3110_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3110_Locala8_0;
struct Unk_13c3110_Locala8 {
    Unk_13c3110_Locala8_0* field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c3110_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13c3110_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c3110_Locala8, field_10, 0x10);
struct Unk_13c3110_Locala8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3110_Arg1 {
    s64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u32 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13c3110_Arg1, field_38, 0x38);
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
struct Unk_13c3110_Self_84 {
    u32 _0[0xa1];
    u32 field_284;
};
PKMN_OFFSET_ASSERT(Unk_13c3110_Self_84, field_284, 0x284);
struct Unk_13c3110_Self;
struct Unk_13c3110_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c3110_Local70_0, field_48, 0x48);
struct Unk_13c3110_Locala8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c3110_Locala8_0, field_48, 0x48);
Unk_13c3110_Local70 Unk_b4c060_call(const Unk_b4c060*);
float32x4_t Unk_13c9280(f32, f32, void*);
// As they're called here: with the addresses of the references they take by value.
template <typename T>
struct Unk_239a418_Ref;
class Unk_b33500;
class Unk_239a418_Handle;
class Unk_239a418;
u32 Unk_13c7f70(Unk_239a418_Ref<Unk_b33500> system,
                const s64& name,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                s32 count,
                bool look,
                bool flag);
using Unk_13c7f70_Call = u32 (*)(void*, void*, void*, u64, u32, u32, u32);
void Unk_13c87e0(void*, void*, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d6158_Data_0* Unk_27d6158;

struct Unk_13c3370_Arg1 {
    s64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13c3370_Arg1, field_38, 0x38);
u32 Unk_13c88e0(Unk_239a418_Ref<Unk_b33500> system,
                const s64& name,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate,
                bool look,
                bool flag);
using Unk_13c88e0_Call = u32 (*)(void*, void*, void*, u64, u32, u32, f32);

// 0x71013c3110
u64 Unk_13c3110(void* a0, void* a1) {
    Unk_13c3110_Self* self = static_cast<Unk_13c3110_Self*>(a0);
    Unk_13c3110_Arg1* p1_ = static_cast<Unk_13c3110_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 l0;
    l0 = v0;
    u32 v1 = p1_->field_28;
    f32 x = p1_->field_10;
    f32 y = p1_->field_18;
    f32 z = p1_->field_20;
    u64 v4 = p1_->field_30;
    u64 v5 = p1_->field_38;
    u32 v6 = v1 != 0 ? v1 : 1;
    Unk_13c3110_Local70 l1 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v9;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        do {
            Unk_27d6158_Data_0_b0_0* p4 = *p3;
            if (p4->field_1a0 == v0 && p4 != nullptr && !p4->vf17()) {
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
                Unk_13c3110_Local70_0* p5 = l1.field_0;
                float32x4_t l3;
                Unk_13c3110_Local70_0* l2;
                l2 = p5;
                l3 = float32x4_t{x, y, z, 0.0f};
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p5->field_48)->vf2();
                }
                u32 v7 = v5 != 0;
                u32 v8 = v4 != 0;
                Unk_13c3110_Locala8_0* l5;
                Unk_13c3110_Locala8 l4 = p4->vf2();
                Unk_13c3110_Locala8_0* p6 = l4.field_0;
                l4.field_0 = nullptr;
                l5 = p6;
                u32 r1 = reinterpret_cast<Unk_13c7f70_Call>(Unk_13c7f70)(
                    &l2, &l0, &l5, reinterpret_cast<u64>(&l3), v6, v8, v7);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_13c3110_Locala8_0_48*>(&p6->field_48)->vf3();
                    l5 = nullptr;
                }
                Unk_13c3110_Locala8_0* p7 = l4.field_0;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_13c3110_Locala8_0_48*>(&p7->field_48)->vf3();
                    l4.field_0 = nullptr;
                }
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p5->field_48)->vf3();
                    l2 = nullptr;
                }
                Unk_13c3110_Self_84* p8 =
                    *reinterpret_cast<Unk_13c3110_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
                if (p8->field_284 == 1) {
                    l4.field_0 = reinterpret_cast<Unk_13c3110_Locala8_0*>(0x4c1d933cee18a4ea);
                    l4.field_8 = "LookAtWait";
                    l4.field_10 = 0xa;
                    Unk_13c87e0(p8, &l4, &l0, r1);
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
                v9 = 1;
                break;
            }
            v9 = 0;
            p3 = p3 + 1;
        } while (p2 != p3);
    } else {
        v9 = 0;
    }
    Unk_13c3110_Local70_0* p9 = l1.field_0;
    if (p9 == nullptr) {
        return v9;
    }
    reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p9->field_48)->vf3();
    l1.field_0 = nullptr;
    return v9;
}

// 0x71013c3370
u64 Unk_13c3370(void* a0, void* a1) {
    Unk_13c3110_Self* self = static_cast<Unk_13c3110_Self*>(a0);
    Unk_13c3370_Arg1* p1_ = static_cast<Unk_13c3370_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 l0;
    l0 = v0;
    f64 rawX = p1_->field_10;
    f64 rawY = p1_->field_18;
    f64 rawZ = p1_->field_20;
    f64 v2 = p1_->field_28;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 v3 = p1_->field_30;
    u64 v4 = p1_->field_38;
    Unk_13c3110_Local70 l2 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(p0->field_78));
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    u64 v8;
    if (p2 != p3) {
        f32 x = rawX;
        f32 y = rawY;
        f32 z = rawZ;
        f32 v5 = static_cast<f32>(v2) * 3.1415927f / 1.8e+02f;
        Unk_27d6158_Data_0_b0_0** p4 = p2;
        do {
            {
                Unk_27d6158_Data_0_b0_0* p5 = *p4;
                if (p5->field_1a0 == v0 && p5 != nullptr && !p5->vf17()) {
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf2();
                    float32x4_t l4;
                    Unk_13c3110_Local70_0* l5;
                    Unk_13c3110_Local70_0* p7 = l2.field_0;
                    l5 = p7;
                    l4 = float32x4_t{x, y, z, 0.0f};
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p7->field_48)->vf2();
                    }
                    u32 v6 = v3 != 0;
                    u32 v7 = v4 != 0;
                    Unk_13c3110_Locala8_0* l7;
                    Unk_13c3110_Locala8 l6 = p5->vf2();
                    Unk_13c3110_Locala8_0* p8 = l6.field_0;
                    l6.field_0 = nullptr;
                    l7 = p8;
                    u32 r0 = reinterpret_cast<Unk_13c88e0_Call>(Unk_13c88e0)(
                        &l5, &l0, &l7, reinterpret_cast<u64>(&l4), v6, v7, v5);
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Locala8_0_48*>(&p8->field_48)->vf3();
                        l7 = nullptr;
                    }
                    Unk_13c3110_Locala8_0* p9 = l6.field_0;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Locala8_0_48*>(&p9->field_48)->vf3();
                        l6.field_0 = nullptr;
                    }
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p7->field_48)->vf3();
                        l5 = nullptr;
                    }
                    Unk_13c3110_Self_84* p10 = *reinterpret_cast<Unk_13c3110_Self_84**>(
                        reinterpret_cast<u8*>(self) + 0x84);
                    if (p10->field_284 == 1) {
                        l6.field_0 = reinterpret_cast<Unk_13c3110_Locala8_0*>(0x4c1d933cee18a4ea);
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
    Unk_13c3110_Local70_0* p11 = l2.field_0;
    if (p11 == nullptr) {
        return v8;
    }
    reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p11->field_48)->vf3();
    l2.field_0 = nullptr;
    return v8;
}

struct Unk_13c3d30_Arg1 {
    s64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13c3d30_Arg1, field_30, 0x30);

// 0x71013c3d30
u64 Unk_13c3d30(void* a0, void* a1) {
    Unk_13c3110_Self* self = static_cast<Unk_13c3110_Self*>(a0);
    Unk_13c3d30_Arg1* p1_ = static_cast<Unk_13c3d30_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 l0;
    l0 = v0;
    f64 rawDistance = p1_->field_10;
    f64 rawHeight = p1_->field_18;
    f64 v2 = p1_->field_20;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 v3 = p1_->field_28;
    u64 v4 = p1_->field_30;
    Unk_13c3110_Local70 l2 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(p0->field_78));
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    u64 v8;
    if (p2 != p3) {
        f32 distance = rawDistance;
        f32 height = rawHeight;
        f32 v5 = static_cast<f32>(v2) * 3.1415927f / 1.8e+02f;
        Unk_27d6158_Data_0_b0_0** p4 = p2;
        do {
            {
                Unk_27d6158_Data_0_b0_0* p5 = *p4;
                if (p5->field_1a0 == v0 && p5 != nullptr && !p5->vf17()) {
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf2();
                    float32x4_t place = Unk_13c9280(distance, height, &l0);
                    float32x4_t l4;
                    Unk_13c3110_Local70_0* l5;
                    Unk_13c3110_Local70_0* p7 = l2.field_0;
                    l5 = p7;
                    l4 = place;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p7->field_48)->vf2();
                    }
                    u32 v6 = v3 != 0;
                    u32 v7 = v4 != 0;
                    Unk_13c3110_Locala8_0* l7;
                    Unk_13c3110_Locala8 l6 = p5->vf2();
                    Unk_13c3110_Locala8_0* p8 = l6.field_0;
                    l6.field_0 = nullptr;
                    l7 = p8;
                    u32 r0 = reinterpret_cast<Unk_13c88e0_Call>(Unk_13c88e0)(
                        &l5, &l0, &l7, reinterpret_cast<u64>(&l4), v6, v7, v5);
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Locala8_0_48*>(&p8->field_48)->vf3();
                        l7 = nullptr;
                    }
                    Unk_13c3110_Locala8_0* p9 = l6.field_0;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Locala8_0_48*>(&p9->field_48)->vf3();
                        l6.field_0 = nullptr;
                    }
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p7->field_48)->vf3();
                        l5 = nullptr;
                    }
                    Unk_13c3110_Self_84* p10 = *reinterpret_cast<Unk_13c3110_Self_84**>(
                        reinterpret_cast<u8*>(self) + 0x84);
                    if (p10->field_284 == 1) {
                        l6.field_0 = reinterpret_cast<Unk_13c3110_Locala8_0*>(0x4c1d933cee18a4ea);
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
    Unk_13c3110_Local70_0* p11 = l2.field_0;
    if (p11 == nullptr) {
        return v8;
    }
    reinterpret_cast<Unk_13c3110_Local70_0_48*>(&p11->field_48)->vf3();
    l2.field_0 = nullptr;
    return v8;
}
