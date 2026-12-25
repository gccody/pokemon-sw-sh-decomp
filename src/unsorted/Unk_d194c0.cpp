// Scope: common
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_13bd600_Vector;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23ea168;
struct Unk_d1b6a0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d194c0_Self_78_350_80_60 {
    virtual Unk_239a418_Type* vf0();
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
struct Unk_d194c0_Self_78;
struct Unk_d194c0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d194c0_Self_78* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    f32 field_98;
    u8 field_9c;
    u8 _9d[0x4b];
    f32 field_e8;
    u8 _ec[0x1d8];
    s32 field_2c4;
};
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self, field_2c4, 0x2c4);
struct Unk_d194c0_Self_78_350;
struct Unk_d194c0_Self_78 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0x290];
    Unk_d194c0_Self_78_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_d194c0_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self_78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self_78, field_350, 0x350);
struct Unk_d194c0_Self_78_350_80;
struct Unk_d194c0_Self_78_350 {
    u64 _0[0x10];
    Unk_d194c0_Self_78_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d194c0_Self_78_350, field_80, 0x80);
struct Unk_d194c0_Self_78_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d194c0_Self_78_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d194c0_Self_78_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d194c0_Self_78_350_80, field_60, 0x60);
struct Unk_d194c0_S0 {
    u64 _0[0x2c];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_d194c0_S0, field_160, 0x160);
struct Unk_23e9f78 {
    u64 _0[0x84];
    f32 field_420;
};
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_420, 0x420);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
struct Unk_d194c0_S1 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d194c0_S1, field_b0, 0xb0);
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector&);
void Unk_d1c190(void*, f32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_d1b6a0_clearField9e(Unk_d1b6a0*);
extern Unk_27d6158_Data_0* Unk_27d6158;

inline Unk_d194c0_S0* Unk_d194c0_Find(Unk_d194c0_Self_78* object) {
    Unk_d194c0_Self_78_350* p0 = object->field_350;
    if (p0 == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_d194c0_Self_78_350_80> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_d194c0_Self_78_350_80>&>(p0->field_80));
    if (p1.m_ptr == nullptr)
        return nullptr;
    Unk_d194c0_Self_78_350_80_60* p2 = p1.m_ptr->field_60;
    if (p2 == nullptr || !Unk_IsKind(p2->vf0(), Unk_23991b0::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_d194c0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
}
// 0x7100d194c0
bool Unk_d194c0(void* a0) {
    Unk_d194c0_Self* self = static_cast<Unk_d194c0_Self*>(a0);
    Unk_d194c0_S0* p3 = Unk_d194c0_Find(self->field_78);
    if (p3 != nullptr && p3->field_160 != 0) {
        Unk_27d6158_Data_0_b0_0** p4 = Unk_27d6158->field_b0;
        Unk_27d6158_Data_0_b0_0** p5 = p4;
        void* p6;
        for (;;) {
            p6 = &(*p5)->field_50;
            if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p6))) {
                if (!(*p5)->vf17()) {
                    break;
                }
                p5 = p5 + 1;
            } else {
                p5 = p5 + 1;
            }
        }
        Unk_d194c0_Self_78* p7 = self->field_78;
        float32x4_t v20 = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, p7->field_a0);
        void* p8 = &p7->field_a0;
        if (Unk_Sum(
                Unk_Normalize(
                    reinterpret_cast<Unk_d194c0_S1*>(reinterpret_cast<u64>(p6) - 0x50)->field_b0 -
                    p7->field_b0) *
                v20) > 0.0f) {
            s32 v0 = self->field_2c4;
            self->field_2c4 = v0 + 1;
            if (v0 >= 0x5a) {
                float32x4_t r1 = Unk_9733f0(*static_cast<Unk_13bd600_Vector*>(p8));
                f32 v1 = nn::util::detail::FloatPi;
                f32 v2 = nn::util::detail::FloatDegree180;
                self->field_2c4 = 0;
                f32 v6 = vgetq_lane_f32(r1, 1) + v1 / v2 * 179.0f;
                self->field_9c ^= 1;
                self->field_e8 = v6;
                f32 v3 = self->field_98;
                Unk_d1c190(self, 9e+01f);
                f32 v4 = self->field_98;
                void* p9 = self->field_88;
                self->field_98 = v3;
                bool v5;
                {
                    Unk_239a418_Ref<Unk_23e9f78> l0 =
                        p9 != nullptr ? Unk_Lock<Unk_23e9f78>(static_cast<Unk_239a418_Handle*>(p9))
                                      : Unk_239a418_Ref<Unk_23e9f78>();
                    Unk_23e9f78* p10 = l0.m_ptr;
                    if (p10 == nullptr) {
                        nn::diag::detail::AbortImpl("", "", "", 0);
                    }
                    if (!(v4 <= 0.0f) && !(v4 >= p10->field_420)) {
                        self->field_6a = false;
                        self->field_60 = 0xa;
                        v5 = false;
                    } else {
                        Unk_d1b6a0_clearField9e(reinterpret_cast<Unk_d1b6a0*>(self));
                        self->field_9c ^= 1;
                        self->field_e8 = 0;
                        self->vf19();
                        v5 = true;
                    }
                }
                return v5;
            }
            self->vf19();
            return true;
        }
    }
    self->field_2c4 = 0;
    self->vf18();
    return false;
}
