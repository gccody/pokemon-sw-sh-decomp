// Scope: common
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_27771c8;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag {};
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_ceec20_Table;
struct Unk_ceec20_Table : flatbuffers::Table {
    u8 field_46() const { return GetField<u8>(70, 0); }
};
struct Unk_ceec20_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xa0];
    float32x4_t field_b0;
    u8 _c0[0x2a0];
    f32 field_360;
    u8 _364[0x174];
    u32 field_4d8;
    f32 field_4dc;
    u8 _4e0[0x10];
    float32x4_t field_4f0;
    u8 _500[0xac];
    f32 field_5ac;
    u8 _5b0[0x4];
    f32 field_5b4;
    u8 field_5b8;
    u8 field_5b9;
};
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_5ac, 0x5ac);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_ceec20_Self, field_5b9, 0x5b9);
struct Unk_23e4a40;
struct Unk_ceec20_Arg2_0_128_270;
struct Unk_ceec20_Arg2_0_128 {
    u64 _0[0x4e];
    Unk_ceec20_Arg2_0_128_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_ceec20_Arg2_0_128, field_270, 0x270);
struct Unk_27e0700_Data_0 {
    u64 _0[0x9];
    const Unk_ceec20_Table* field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_48, 0x48);
struct Unk_ceec20_Arg2_0 {
    u64 _0[0x25];
    Unk_ceec20_Arg2_0_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ceec20_Arg2_0, field_128, 0x128);
struct Unk_ceec20_Arg2_0_128_270 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ceec20_Arg2_0_128_270, field_b0, 0xb0);
struct Unk_ceec20_S0 {
    u64 _0[0x1];
};
bool Unk_c829d0(void*, void*, void*, void*, void*, u64, u64);
void Unk_ceef40(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void* Unk_cf2bc0(void*, void*, void*, void*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void* Unk_cf2ef0(void*, void*, void*);
void Unk_cef110(void*);
extern Unk_27e0700_Data_0* Unk_27e0700;

inline void Unk_ceec20_Add(Unk_ceec20_Self* self, Unk_ceec20_Arg2_0** p2, Unk_ceec20_Self*& l0) {
    void* r0;
    {
        Unk_ceec20_S0 l1;
        r0 = Unk_cf2bc0(&l1, self->field_8, p2, &l0);
    }
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r0)));
}
inline void* Unk_ceec20_Add2(Unk_ceec20_Self* self, Unk_ceec20_Self* p1_, Unk_ceec20_Self*& l0) {
    void* r0;
    {
        Unk_ceec20_S0 l1;
        r0 = Unk_cf2ef0(&l1, p1_, &l0);
    }
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r0)));
    return r0;
}
// 0x7100ceec20
bool Unk_ceec20(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_ceec20_Self* self = static_cast<Unk_ceec20_Self*>(a0);
    Unk_ceec20_Self* p1_ = static_cast<Unk_ceec20_Self*>(a1);
    Unk_ceec20_Arg2_0** p2_ = static_cast<Unk_ceec20_Arg2_0**>(a2);
    void** p3_ = static_cast<void**>(a3);
    void** p4_ = static_cast<void**>(a4);
    if (!Unk_c829d0(self, p1_, Unk_ByValue(Unk_239a418_Ref<Unk_ceec20_Arg2_0>(*p2_)),
                    Unk_ByValue(Unk_239a418_Ref<void>(*p3_)),
                    Unk_ByValue(Unk_239a418_Ref<void>(*p4_)), a5, a6))
        return false;
    Unk_ceef40(self, p1_, Unk_ByValue(Unk_239a418_Ref<void>(*p3_)));
    u32 v0 = self->field_4d8;
    f32 v1;
    if (v0 == 2) {
        v1 = vgetq_lane_f32(vsqrtq_f32(Unk_LengthSq(vsetq_lane_f32(0.0f, self->field_4f0, 1))), 0);
    } else {
        if (v0 != 1) {
            v1 = 0.0f;
        } else {
            f32 v2 = self->field_4dc;
            v1 = v2;
        }
    }
    self->field_5ac = v1;
    if (self->field_5b8 != 0) {
        Unk_ceec20_Arg2_0_128_270* p0 = (*p2_)->field_128->field_270;
        if (p0 != nullptr) {
            float32x4_t v3 = p0->field_b0 - self->field_b0;
            f32 v4 = Unk_Sum(v3 * v3);
            f32 v5 = self->field_360 + -2.2e+02f;
            self->field_5b4 = v4 < v5 * v5 ? 1.0f : 0.0f;
            self->field_5b9 = 1;
        }
    }
    const Unk_ceec20_Table* p1 = Unk_27e0700->field_48;
    if (p1 != nullptr && p1->field_46() == 0) {
        Unk_ceec20_Self* l0 = self;
        Unk_ceec20_Add(self, p2_, l0);
    }
    if (Unk_59bee0<Unk_23e4a40>(reinterpret_cast<Unk_27771c8*>(self),
                                Unk_59bee0_Tag<Unk_23e4a40>()) == nullptr) {
        Unk_ceec20_Self* l0 = p1_;
        Unk_cef110(Unk_ceec20_Add2(self, p1_, l0));
    }
    return true;
}
