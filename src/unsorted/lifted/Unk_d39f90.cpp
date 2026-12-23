// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_d39f90_Self_58 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d39f90_Self_58, field_54, 0x54);
struct Unk_d39f90_Local28_0_390;
struct Unk_23de150 {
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
    virtual float32x4_t vf47();
    u8 _8[0x98];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x2cf];
    Unk_d39f90_Local28_0_390* field_390;
    u8 _398[0x8];
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    f32 field_3c0;
    f32 field_3c4;
    f32 field_3c8;
    u32 field_3cc;
    u32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3cc, 0x3cc);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3d0, 0x3d0);
struct Unk_d39f90_Local28_0_390_a0 {
    u64 _0[0x1a];
    u32 field_d0;
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_d39f90_Local28_0_390_a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d39f90_Local28_0_390_a0, field_d4, 0xd4);
struct Unk_d39f90_Self {
    u64 _0[0xb];
    Unk_d39f90_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d39f90_Self, field_58, 0x58);
struct Unk_d39f90_Local28_0_390 {
    u64 _0[0x14];
    Unk_d39f90_Local28_0_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d39f90_Local28_0_390, field_a0, 0xa0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100d39f90
void Unk_d39f90(void* a0) {
    Unk_d39f90_Self* self = static_cast<Unk_d39f90_Self*>(a0);
    Unk_d39f90_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_239a418_Ref<Unk_23de150> l0 =
        Unk_Lock<Unk_23de150>(reinterpret_cast<Unk_239a418_Handle*>(self->field_58));
    Unk_23de150* p1 = l0.m_ptr;
    float32x4_t r0 = Unk_972c70(p1->field_3c0, p1->field_3c4, p1->field_3c8);
    p1->field_c0 = 1;
    p1->field_a0 = r0;
    float32x4_t r1 = l0.m_ptr->vf47();
    Unk_23de150* p2 = l0.m_ptr;
    p2->field_c0 = 1;
    p2->field_b0 = r1 + p2->field_3b0 + Unk_Rotate(p2->field_3a0, p2->field_a0);
    p2->field_390->field_a0->field_d0 = p2->field_3cc;
    p2->field_390->field_a0->field_d4 = p2->field_3d0;
}
