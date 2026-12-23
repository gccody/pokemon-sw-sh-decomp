// Scope: common
#include <arm_neon.h>
#include <types.h>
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_c98850_Self_88;
struct Unk_c98850_Self {
    u64 _0[0x11];
    Unk_c98850_Self_88* field_88;
    u8 _90[0x28];
    f32 field_b8;
    u8 _bc[0x40];
    u32 field_fc;
    u8 _100[0x10];
    u8 field_110[0x24];
    f32 field_134;
    f32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_c98850_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c98850_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c98850_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_c98850_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c98850_Self, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_c98850_Self, field_138, 0x138);
struct Unk_c98850_Self_88_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_c98850_Self_88_2b8_80, field_54, 0x54);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c98850_Self_88_2b8;
struct Unk_c98850_Self_88 {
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
    virtual void vf48(void*, f32);
    u8 _8[0x98];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
    u8 _c1[0x1f7];
    Unk_c98850_Self_88_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_c98850_Self_88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c98850_Self_88, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c98850_Self_88, field_2b8, 0x2b8);
struct Unk_c98850_Self_88_2b8 {
    u64 _0[0x10];
    Unk_c98850_Self_88_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c98850_Self_88_2b8, field_80, 0x80);
float32x4_t Unk_65d220(const float32x4_t&, const float32x4_t&, f32);
extern u8 Unk_27d9cd0;

// 0x7100c98850
void Unk_c98850(void* a0) {
    Unk_c98850_Self* self = static_cast<Unk_c98850_Self*>(a0);
    ++self->field_fc;
    Unk_c98850_Self_88_2b8* p0 = self->field_88->field_2b8;
    if (p0 != nullptr) {
        Unk_c98850_Self_88_2b8_80* p1 = p0->field_80;
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_c98850_Self_88_2b8_80* p2 = p0->field_80;
                Unk_2399268* p3;
                if (p2 != nullptr) {
                    Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p2).Release();
                    p3 = r0;
                } else {
                    p3 = nullptr;
                }
                p3->field_60 = 1;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_2399268_Object_48*>(&p3->field_48)->vf3();
                }
            }
        }
    }
    void* p4 = self->field_110;
    float32x4_t r1 =
        Unk_65d220(*&self->field_88->field_a0, *static_cast<float32x4_t*>(p4), self->field_b8);
    Unk_c98850_Self_88* p5 = self->field_88;
    p5->field_c0 = 1;
    p5->field_a0 = r1;
    f32 v0 = self->field_134;
    f32 v1 = (self->field_138 - v0) * 0.3f;
    f32 v2 = v0 + v1;
    self->field_134 = v2;
    self->field_88->vf48(&Unk_27d9cd0, v2);
}
