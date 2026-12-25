// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a418_Handle;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d392a0_Self_58 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d392a0_Self_58, field_54, 0x54);
struct Unk_d392a0_Local28_0_390;
struct Unk_23de150 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x2cf];
    Unk_d392a0_Local28_0_390* field_390;
    u8 _398[0x30];
    f32 field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3c8, 0x3c8);
struct Unk_d392a0_Local28_0_390_a0 {
    u64 _0[0x1a];
    u32 field_d0;
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_d392a0_Local28_0_390_a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d392a0_Local28_0_390_a0, field_d4, 0xd4);
struct Unk_d392a0_Self {
    u64 _0[0xb];
    Unk_d392a0_Self_58* field_58;
    u8 _60[0x16c];
    u32 field_1cc;
    u32 field_1d0;
    u8 _1d4[0xc];
    float32x4_t field_1e0;
    float32x4_t field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_d392a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d392a0_Self, field_1cc, 0x1cc);
PKMN_OFFSET_ASSERT(Unk_d392a0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_d392a0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_d392a0_Self, field_1f0, 0x1f0);
struct Unk_d392a0_Local28_0_390 {
    u64 _0[0x14];
    Unk_d392a0_Local28_0_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d392a0_Local28_0_390, field_a0, 0xa0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100d392a0
void Unk_d392a0(void* a0) {
    Unk_d392a0_Self* self = static_cast<Unk_d392a0_Self*>(a0);
    Unk_d392a0_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_239a418_Ref<Unk_23de150> l0 =
        self->field_58 != nullptr
            ? Unk_Lock<Unk_23de150>(reinterpret_cast<Unk_239a418_Handle*>(self->field_58))
            : Unk_239a418_Ref<Unk_23de150>();
    Unk_23de150* p1 = l0.m_ptr;
    reinterpret_cast<Unk_Vector&>(p1->field_b0) = reinterpret_cast<Unk_Vector&>(self->field_1e0);
    p1->field_c0 = 1;
    float32x4_t v0 = self->field_1e0;
    float32x4_t v1 = self->field_1f0;
    float32x4_t v2 = v0 - v1;
    Unk_Rows facing = Unk_RowsFacing(v2);
    Unk_Rows turned = Unk_MultiplyRows(facing, Unk_RowsOf(Unk_972c70(0.0f, 0.0f, p1->field_3c8)));
    Unk_23de150* p2 = l0.m_ptr;
    p2->field_c0 = 1;
    p2->field_a0 = Unk_RotationOf(turned);
    p2->field_390->field_a0->field_d0 = self->field_1cc;
    p2->field_390->field_a0->field_d4 = self->field_1d0;
}
