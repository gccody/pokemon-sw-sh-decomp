// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_13ca950.h"
struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_23a8100_Self;
struct Unk_23ea168;
struct Unk_27771c8;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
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
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_db4500_Self_90;
struct Unk_db4500_Self_f8;
struct Unk_db4500_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    u32 field_88;
    u8 _8c[0x4];
    Unk_db4500_Self_90* field_90;
    u8 _98[0x48];
    u8 field_e0;
    u8 _e1[0xf];
    s32 field_f0;
    u8 _f4[0x4];
    Unk_db4500_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_db4500_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_db4500_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_db4500_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_db4500_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_db4500_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_db4500_Self, field_f8, 0xf8);
struct Unk_db4500_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_db4500_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_db4500_Local60, field_8, 0x8);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_db4500_Local60__0_70;
struct Unk_23ef868 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_db4500_Local60__0_70* field_70;
    u8 _78[0x100];
    Unk_db4500_Self_90* field_178;
    float32x4_t field_180;
    float32x4_t field_190;
};
PKMN_OFFSET_ASSERT(Unk_23ef868, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23ef868, field_190, 0x190);
struct Unk_db4500_Local60__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db4500_Self_90 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_db4500_Self_90, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_db4500_Self_90, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_db4500_Self_90, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_db4500_Self_90, field_c0, 0xc0);
struct Unk_db4500_Local60__0_70 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0x137];
    void* field_1f8;
    u8 field_200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_db4500_Local60__0_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_db4500_Local60__0_70, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_db4500_Local60__0_70, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_db4500_Local60__0_70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_db4500_Local60__0_70, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_db4500_Local60__0_70, field_208, 0x208);
struct Unk_db4500_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    virtual void vf8();
    virtual void vf9(u32);
    virtual void vf10();
    virtual void vf11(u32);
    virtual bool vf12(u32);
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_27dea10_Data {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27dea10_Data, field_20, 0x20);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_c44310(u64, u32);
void Unk_cab130(void*);
struct Unk_dadd40_Self;
struct Unk_23ea698;
template <class T>
bool Unk_dadd40(Unk_dadd40_Self*);
void Unk_d10c30(void*);
void Unk_c43ed0(u64, u32, u32, u32);
void Unk_cabb80(void*, u32, u32, f32);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_c83540(Unk_27771c8*, const Unk_5cfaf0_Name&, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern void* Unk_27d6178;
extern u64 Unk_24ba638;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern u8 Unk_27dea70 __attribute__((visibility("hidden")));
extern Unk_27dea10_Data Unk_27dea10 __attribute__((visibility("hidden")));

inline Unk_db4500_Local60__0_70* Unk_db4500_Find() {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_db4500_Local60__0_70* p5 = nullptr;
    for (Unk_27d6158_Data_0_b0_0 **p3 = p0->field_b0, **p2 = p0->field_b8; p3 != p2; ++p3) {
        void* p4 = &(*p3)->field_50;
        bool v0 = Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4)) ? (*p3)->vf17() : true;
        if (!v0) {
            p5 = reinterpret_cast<Unk_db4500_Local60__0_70*>(reinterpret_cast<u64>(p4) - 0x50);
            break;
        }
    }
    return p5;
}
inline Unk_23ef868* Unk_db4500_Add(Unk_db4500_Local60__0_70* p5) {
    Unk_23ef868* r0 =
        Unk_239a418_Ref<Unk_23ef868>(
            Unk_New().Create<Unk_23ef868>(static_cast<Unk_239a418_Allocator*>(p5->field_1f8)))
            .Release();
    r0->field_70 = p5;
    r0->vf7();
    void* p8 = p5->field_208;
    {
        Unk_239a418_Ref<Unk_23ef868> l2(r0);
        Unk_13ca950_Insert(&p5->field_208, p8, &l2);
    }
    Unk_CountOf(r0)->vf3();
    return r0;
}
// 0x7100db4500
bool Unk_db4500(void* a0) {
    Unk_db4500_Self* self = static_cast<Unk_db4500_Self*>(a0);
    Unk_db4500_Local60__0_70* p5 = Unk_db4500_Find();
    void* p6 = Unk_27d6178;
    switch (self->field_68) {
        case 0:
            self->field_68 = 1;
        case 1: {
            Unk_db4500_Local60 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            float32x4_t l1 = {0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1),
                       0xf, false, true);
            ++self->field_68;
        }
        case 2:
            if (!Unk_c44310(Unk_24ba638, 0))
                return false;
            ++self->field_68;
        case 3: {
            Unk_db4500_Self_90* p7 = self->field_90;
            if (self->field_e0 != 0)
                Unk_cab130(p6);
            Unk_23ef868* r0 = Unk_db4500_Add(p5);
            r0->field_178 = p7;
            if (p7 != nullptr) {
                p7->field_a0 = Unk_Multiply(r0->field_180, r0->field_190);
                p7->field_c0 = 1;
            }
            Unk_dadd40<Unk_23ea698>(reinterpret_cast<Unk_dadd40_Self*>(p5->field_200));
            u64 v2 = p7->field_b0;
            u64 v3 = p7->field_b8;
            p5->field_b0 = v2;
            p5->field_b8 = v3;
            p5->field_c0 = 1;
            Unk_d10c30(p7);
            ++self->field_68;
        }
        case 4:
            if (self->field_f0 <= 3) {
                ++self->field_f0;
                return false;
            }
            ++self->field_68;
        case 5:
            if (!self->field_f8->vf3())
                return false;
            self->field_f8->vf7(0);
            Unk_c43ed0(Unk_24ba638, 0, 0, 0xf);
            if (self->field_e0 != 0)
                Unk_cabb80(p6, 1, 3, 6e+01f);
            self->field_f0 = self->field_e0 == 0 ? 0x1d : 0;
            ++self->field_68;
        case 6:
            if (self->field_f0 < 0x1e) {
                ++self->field_f0;
                if (self->field_f0 == 0x1e) {
                    self->field_f8->vf11(0);
                    self->field_f8->vf9(1);
                    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                               reinterpret_cast<const void*>(&Unk_27dea70));
                }
            }
            if (!Unk_c44310(Unk_24ba638, 0))
                return false;
            if (self->field_f0 < 0x1e)
                return false;
            if (!self->field_f8->vf12(0))
                return false;
            self->field_f8->vf11(1);
            self->field_f0 = 0;
            ++self->field_68;
        case 7:
            Unk_dadd40<Unk_23ef868>(reinterpret_cast<Unk_dadd40_Self*>(p5->field_200));
            self->field_88 = 1;
            Unk_c83540(reinterpret_cast<Unk_27771c8*>(p5),
                       *reinterpret_cast<Unk_5cfaf0_Name*>(&Unk_27dea10), true);
            Unk_c83540(reinterpret_cast<Unk_27771c8*>(p5),
                       *reinterpret_cast<Unk_5cfaf0_Name*>(Unk_27dea10.field_20), true);
            self->field_68 = 0;
    }
    return false;
}
