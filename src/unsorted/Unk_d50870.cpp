// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a498;
struct Unk_23a8158;
struct Unk_23ea168;
struct Unk_d61e70;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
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
struct Unk_d50870_Local50_;
struct Unk_23dc940 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d50870_Local50_ vf2();
    void vf19();
    u8 _8[0x420];
    u32 field_428;
    u8 _42c[0x4];
    u32 field_430;
    u8 _434[0x4];
    void* field_438;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_438, 0x438);
struct Unk_27e06f0_Data_0_4b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b0, field_60, 0x60);
struct Unk_27e06f0_Data_0_4b8_60;
struct Unk_27e06f0_Data_0_4b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_27e06f0_Data_0_4b8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b8, field_60, 0x60);
struct Unk_27e06f0_Data_0_4b8_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x58];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0_4b8_60, field_60, 0x60);
struct Unk_d50870_Local88_0;
struct Unk_d50870_Local50_ {
    Unk_d50870_Local50_() {}
    Unk_d50870_Local50_(const Unk_d50870_Local50_&);
    Unk_d50870_Local88_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d50870_Local50_, field_0, 0x0);
struct Unk_d50870_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e06f0_Data_0 {
    u64 _0[0x96];
    Unk_27e06f0_Data_0_4b0* field_4b0;
    Unk_27e06f0_Data_0_4b8* field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_27e06f0_Data_0, field_4b8, 0x4b8);
struct Unk_d50870_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d50870_Local88_0, field_48, 0x48);
struct Unk_d50870_Local80 {
    u64 _0[0x2];
    float32x4_t field_10;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d50870_Local80, field_10, 0x10);
struct Unk_d50870_S0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d50870_S0, field_b0, 0xb0);
struct Unk_23df930 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e9640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
};
bool Unk_d61e70_check(const Unk_d61e70*, u32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c91c50(void*, void*, void*, void*);
struct Unk_d62240_Self;
struct Unk_d61e80_Contact;
class Unk_239a418_Handle;
template <class T>
class Unk_239a418_Ref2;
void Unk_d61e80(Unk_d62240_Self*,
                const Unk_239a418_Ref2<Unk_239a418_Handle>&,
                const Unk_d61e80_Contact&);
void Unk_793ea0(Unk_23a8158*, const void*, u64, u64);
extern Unk_27e06f0_Data_0* Unk_27e06f0;

// 0x7100d50870
void Unk_d50870(void* a0) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf19();
    if (!Unk_d61e70_check(reinterpret_cast<const Unk_d61e70*>(Unk_27e06f0),
                          static_cast<Unk_23dc940*>(a0)->field_430)) {
        return;
    }
    Unk_239a418_Ref<Unk_27e06f0_Data_0_4b0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_27e06f0_Data_0_4b0>&>(Unk_27e06f0->field_4b0));
    Unk_239a418_Ref<Unk_27e06f0_Data_0_4b8> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_27e06f0_Data_0_4b8>&>(Unk_27e06f0->field_4b8));
    if (nullptr == p0.m_ptr) {
        return;
    }
    if (__atomic_load_n(&p0.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0) {
        if (nullptr != p1.m_ptr) {
            Unk_d50870_S0* p3;
            if (0 != __atomic_load_n(&p1.m_ptr->field_54, __ATOMIC_ACQUIRE)) {
                void* p2 = p0.m_ptr->field_60;
                p3 = nullptr != p2
                         ? Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p2))
                               ? reinterpret_cast<Unk_d50870_S0*>(reinterpret_cast<u64>(p2) - 0x50)
                               : nullptr
                         : nullptr;
                Unk_27e06f0_Data_0_4b8_60* p4 = p1.m_ptr->field_60;
                float32x4_t l3;
                if (nullptr != p4) {
                    Unk_239a418_Type* p5;
                    void* r0 = p4->vf0();
                    p5 = Unk_23e9640::Unk_GetType();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5) && nullptr != p3) {
                        Unk_d50870_Local80 l0;
                        if (Unk_c91c50(a0, p3->field_b0, p4->field_60, &l0)) {
                            if (-1 == static_cast<Unk_23dc940*>(a0)->field_428) {
                                void* p10 = static_cast<Unk_23dc940*>(a0)->field_438;
                                if (p10 != nullptr && Unk_Length(l0.field_10) > 1.1920929e-07f) {
                                    l3 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
                                    Unk_793ea0(static_cast<Unk_23a8158*>(p10),
                                               reinterpret_cast<const void*>(&l0),
                                               reinterpret_cast<u64>(&l0.field_10),
                                               reinterpret_cast<u64>(&l3));
                                }
                            } else {
                                Unk_27e06f0_Data_0* p6 = Unk_27e06f0;
                                Unk_d50870_Local50_ l1 = static_cast<Unk_23dc940*>(a0)->vf2();
                                Unk_d50870_Local88_0* p7 = l1.field_0;
                                l1.field_0 = nullptr;
                                {
                                    Unk_d50870_Local88_0* l2;
                                    l2 = p7;
                                    Unk_d61e80(reinterpret_cast<Unk_d62240_Self*>(p6),
                                               reinterpret_cast<
                                                   const Unk_239a418_Ref2<Unk_239a418_Handle>&>(l2),
                                               reinterpret_cast<const Unk_d61e80_Contact&>(l0));
                                    Unk_d50870_Local88_0* p8 = l2;
                                    if (p8 != nullptr) {
                                        reinterpret_cast<Unk_d50870_Local88_0_48*>(&p8->field_48)
                                            ->vf3();
                                        l2 = nullptr;
                                    }
                                    Unk_d50870_Local88_0* p9 = l1.field_0;
                                    if (p9 != nullptr) {
                                        reinterpret_cast<Unk_d50870_Local88_0_48*>(&p9->field_48)
                                            ->vf3();
                                        l1.field_0 = nullptr;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (p0.m_ptr == nullptr) {
                return;
            }
        }
        return;
    }
}
