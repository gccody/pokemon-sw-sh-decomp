// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a498;
struct Unk_23e9080;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d95e30_Self_88;
struct Unk_d95e30_Self {
    u64 _0[0x11];
    Unk_d95e30_Self_88* field_88;
    u8 field_90;
    u8 _91[0x3];
    f32 field_94;
    u8 _98[0x8];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d95e30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d95e30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d95e30_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_d95e30_Self, field_a0, 0xa0);
struct Unk_d25bd0_Result_208_0;
struct Unk_d25bd0_Result {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual f32 vf66();
    u8 _8[0x98];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x147];
    Unk_d25bd0_Result_208_0** field_208;
    Unk_d25bd0_Result_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_210, 0x210);
struct Unk_d95e30_S0 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_d95e30_S0, field_69, 0x69);
struct Unk_d95e30_Self_88 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x324];
    u32 field_3d4;
};
PKMN_OFFSET_ASSERT(Unk_d95e30_Self_88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d95e30_Self_88, field_3d4, 0x3d4);
struct Unk_d25bd0_Result_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result_208_0, field_50, 0x50);
Unk_d25bd0_Result* Unk_d25bd0();
bool Unk_c6c5c0(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
float32x4_t Unk_972c70(f32, f32, f32);

struct Unk_239a418;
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
struct Unk_d95e30_Name {
    Unk_d95e30_Name(u64 hash, const char* text, u64 length)
        : field_0(hash), field_8(text), field_10(length) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};

inline void Unk_d95e30_Turn(Unk_d25bd0_Result* object, bool same, const float32x4_t& turn) {
    if (same)
        reinterpret_cast<Unk_Vector&>(object->field_a0) = reinterpret_cast<const Unk_Vector&>(turn);
    else
        object->field_a0 = Unk_Multiply(Unk_972c70(3.1415927f, 0.0f, 0.0f), turn);
}

inline Unk_d95e30_S0* Unk_d95e30_Find(Unk_d25bd0_Result* object) {
    for (Unk_d25bd0_Result_208_0 **it = object->field_208, **end = object->field_210; it != end;
         ++it) {
        void* q = &(*it)->field_50;
        if (Unk_61a530<Unk_23e9080>(static_cast<Unk_239a498*>(q)))
            return reinterpret_cast<Unk_d95e30_S0*>(reinterpret_cast<u64>(q) - 0x50);
    }
    return nullptr;
}

// 0x7100d95e30
bool Unk_d95e30(void* a0) {
    Unk_d95e30_Self* self = static_cast<Unk_d95e30_Self*>(a0);
    Unk_d95e30_Name l0(0x1fd84bb1b718574, "fi0152_ladderup01_start", 0x17);
    Unk_d95e30_Name l2(0xbb635a799600ea3b, "fi0156_ladderdown01_strat", 0x19);
    Unk_d95e30_Name l1(0x12b9d5b6ca9a09d2, "fi0150_ladder01_l_loop", 0x16);
    Unk_d95e30_Name l3(0xef3977369ff643c7, "fi0151_ladder01_r_loop", 0x16);
    Unk_d25bd0_Result* r0 = Unk_d25bd0();
    if (Unk_c6c5c0(r0, &l2) || Unk_c6c5c0(r0, &l0))
        self->field_90 = 1;
    f32 r2 = r0->vf66();
    bool late = false;
    if (self->field_90 != 0) {
        if (r2 >= 1.0f || r2 < self->field_94) {
            self->field_94 = 1.0f;
            late = true;
        } else {
            self->field_94 = r2;
        }
    }
    if (late || Unk_c6c5c0(r0, &l1) || Unk_c6c5c0(r0, &l3)) {
        for (Unk_d25bd0_Result_208_0 **it = r0->field_208, **end = r0->field_210; it != end; ++it) {
            void* q = &(*it)->field_50;
            if (Unk_61a530<Unk_23e9080>(static_cast<Unk_239a498*>(q))) {
                reinterpret_cast<Unk_d95e30_S0*>(reinterpret_cast<u64>(q) - 0x50)->field_69 = 1;
                break;
            }
        }
        Unk_d95e30_Turn(r0, self->field_88->field_3d4 != 0, self->field_88->field_a0);
        r0->field_c0 = 1;
        reinterpret_cast<Unk_Vector&>(r0->field_b0) = reinterpret_cast<Unk_Vector&>(self->field_a0);
        r0->field_c0 = 1;
        return true;
    }
    return false;
}
