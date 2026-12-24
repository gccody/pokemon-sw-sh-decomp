// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_11364d0_Vector;
struct Unk_1139f10_Self;
struct Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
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
struct Unk_118ac80_Arg1_0 {
    u64 _0[0x2];
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_118ac80_Arg1_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118ac80_Arg1_0, field_18, 0x18);
struct Unk_118ac80_Local60__0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_118ac80_Local60__0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_118ac80_Local60__0, field_b0, 0xb0);
bool Unk_1136450(void*);
Unk_239a418_Ref<Unk_118ac80_Local60__0> Unk_1136f20(const Unk_1139f10_Self*);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
float32x4_t Unk_972c70(f32, f32, f32);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);

// 0x710118ac80
void Unk_118ac80(void*, void* a1) {
    Unk_118ac80_Arg1_0** p1_ = static_cast<Unk_118ac80_Arg1_0**>(a1);
    Unk_118ac80_Arg1_0* p0 = *p1_;
    if (!Unk_1136450(p0->field_10)) {
        return;
    }
    Unk_118ac80_Local60__0* p1;
    {
        Unk_239a418_Ref<Unk_118ac80_Local60__0> l0 =
            Unk_1136f20(static_cast<const Unk_1139f10_Self*>(p0->field_10));
        p1 = l0.m_ptr;
    }
    float32x4_t v0 = p1->field_a0;
    float32x4_t l1;
    l1 = p1->field_b0 + Unk_Rotate(float32x4_t{0.0f, 0.0f, 3.5e+02f, 0.0f}, v0);
    Unk_112e920(static_cast<Unk_239a418*>(p0->field_10), *reinterpret_cast<Unk_241c218_Pair*>(&l1));
    p0->field_18 = 1;
    void* p2 = p0->field_10;
    float32x4_t l2;
    l2 = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), v0);
    Unk_112e750(static_cast<Unk_241b710_Self*>(p2), *reinterpret_cast<Unk_11364d0_Vector*>(&l2));
}
