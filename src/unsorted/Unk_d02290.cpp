// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a498;
struct Unk_23ea168;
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
struct Unk_d02290_Self_350_80_60 {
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
struct Unk_d02290_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d02290_S5 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d02290_Self_350;
struct Unk_d02290_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x290];
    Unk_d02290_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_d02290_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d02290_Self, field_350, 0x350);
struct Unk_d02290_Self_350_80;
struct Unk_d02290_Self_350 {
    u64 _0[0x10];
    Unk_d02290_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d02290_Self_350, field_80, 0x80);
struct Unk_d02290_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d02290_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d02290_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d02290_Self_350_80, field_60, 0x60);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d02290_S1;
struct Unk_d02290_S2 {
    u64 _0[0x6b];
    Unk_d02290_S1* field_358;
};
PKMN_OFFSET_ASSERT(Unk_d02290_S2, field_358, 0x358);
struct Unk_d02290_S3;
struct Unk_d02290_S1 {
    u64 _0[0x10];
    Unk_d02290_S3* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d02290_S1, field_80, 0x80);
struct Unk_d02290_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d02290_S5* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d02290_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d02290_S3, field_60, 0x60);
struct Unk_27d6158_Data_0_b0_0_50_m50 {
    u64 _0[0x2f];
    u64 field_178;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0_50_m50, field_178, 0x178);
struct Unk_27d6158_Data_0_b0_0_50 {
    u64 _0[0xa];
    float32x4_t field_50;
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0_50, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0_50, field_60, 0x60);
struct Unk_d02290_S0 {
    u64 _0[0x2c];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d02290_S0, field_160, 0x160);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fec;

template <typename T, typename Kind>
inline T* Unk_d02290_Find(const void* a0) {
    Unk_d02290_Self_350* p0 = static_cast<Unk_d02290_Self_350*>(const_cast<void*>(a0));
    if (p0 == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_d02290_Self_350_80> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_d02290_Self_350_80>&>(p0->field_80));
    if (p1.m_ptr == nullptr)
        return nullptr;
    Unk_d02290_Self_350_80_60* p2 = p1.m_ptr->field_60;
    if (p2 == nullptr ||
        !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Kind::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<T*>(reinterpret_cast<u64>(p2) - 0x50);
}
struct Unk_d02290_Object {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual f32 vf47(void*, f32);
    u8 _8[0x48];
    u64 field_50;
    u8 _58[0x48];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0x298];
    void* field_358;
};
// 0x7100d02290
bool Unk_d02290(void* a0) {
    Unk_d02290_Self* self = static_cast<Unk_d02290_Self*>(a0);
    Unk_d02290_S0* p3 = Unk_d02290_Find<Unk_d02290_S0, Unk_23991b0>(self->field_350);
    if (p3 == nullptr)
        return false;
    Unk_d02290_Object* p8 = nullptr;
    for (Unk_d02290_Object **p7 = reinterpret_cast<Unk_d02290_Object**>(Unk_27d6158->field_b0),
                           **end = reinterpret_cast<Unk_d02290_Object**>(Unk_27d6158->field_b8);
         p7 != end; ++p7) {
        u64* p6 = &(*p7)->field_50;
        if (Unk_61a530<Unk_23ea168>(reinterpret_cast<Unk_239a498*>(p6)) && !(*p7)->vf17()) {
            p8 = reinterpret_cast<Unk_d02290_Object*>(reinterpret_cast<u8*>(p6) - 0x50);
            break;
        }
    }
    if (p8 == nullptr)
        return false;
    void* v2 = Unk_d02290_Find<void, Unk_2399268>(p8->field_358);
    if (p8->vf47(&Unk_27d9bd0, 0.0f) < Unk_1f24fec)
        return false;
    for (s32 i = 0; i < 4; ++i) {
        if (v2 != reinterpret_cast<void**>(&p3->field_160)[i])
            continue;
        float32x4_t v4 = self->field_b0 - p8->field_b0;
        float32x4_t v6 = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, p8->field_a0);
        float32x4_t v5 = Unk_Normalize(v4);
        if (Unk_Sum(v4 * v4) == 0.0f)
            continue;

        if (Unk_Sum(v5 * v6) >= 0.8660254f)
            return true;
    }
    return false;
}
