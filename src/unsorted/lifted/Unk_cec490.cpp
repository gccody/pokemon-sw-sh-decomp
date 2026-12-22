// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_e36820_Rotation;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_cec490_Self_4d0;
struct Unk_cec490_Self {
    u64 _0[0x14];
    struct {
        u8 field_a0[0x10];
    };
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x177];
    bool field_238;
    u8 _239[0x297];
    Unk_cec490_Self_4d0* field_4d0;
    bool field_4d8;
    u8 _4d9[0x97];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_cec490_Self, field_570, 0x570);
struct Unk_cec490_Self_4d0_60;
struct Unk_cec490_Self_4d0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_cec490_Self_4d0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cec490_Self_4d0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_cec490_Self_4d0, field_60, 0x60);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23dd820, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_c0, 0xc0);
struct Unk_23dd820_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cec490_Self_4d0_60 {
    virtual void* vf0();
};
struct Unk_cec490_S0 {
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
    struct {
        u8 field_a0[0x10];
    };
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_cec490_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cec490_S0, field_b0, 0xb0);
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
extern u8 Unk_27d9cd0;

// 0x7100cec490
void Unk_cec490(void* a0, bool a1) {
    Unk_cec490_Self* self = static_cast<Unk_cec490_Self*>(a0);
    s32 v0 = a1 & 1;
    self->field_4d8 = v0 != 0;
    self->field_238 = v0 != 0;
    Unk_cec490_Self_4d0* p0 = self->field_4d0;
    if (a1 & 1) {
        if (p0 == nullptr) {
            return;
        }
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
            return;
        }
        Unk_cec490_Self_4d0* p1 = self->field_4d0;
        Unk_cec490_S0* p3;
        if (p1 != nullptr) {
            Unk_cec490_Self_4d0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dd820::Unk_GetType())) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<Unk_cec490_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        reinterpret_cast<Unk_Vector&>(self->field_b0) = reinterpret_cast<Unk_Vector&>(p3->field_b0);
        self->field_c0 = 1;
        *reinterpret_cast<Unk_Block<0x10>*>(self->field_a0) =
            *reinterpret_cast<Unk_Block<0x10>*>(p3->field_a0);
        self->field_c0 = 1;
        self->field_570 = 0;
        p3->vf48(&Unk_27d9cd0, 0.0f);
        return;
    }
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_cec490_Self_4d0* p4 = self->field_4d0;
    Unk_23dd820* p5;
    if (p4 != nullptr) {
        Unk_23dd820* r1 = Unk_LockAs<Unk_23dd820>(p4).Release();
        p5 = r1;
    } else {
        p5 = nullptr;
    }
    Unk_23dd820* p6;
    if (p5 == nullptr) {
        p6 = nullptr;
    } else {
        p6 = p5;
    }
    float32x4_t r2 = Unk_972c70(
        vgetq_lane_f32(Unk_971950(*reinterpret_cast<Unk_e36820_Rotation*>(&p6->field_a0)), 1), 0.0f,
        0.0f);
    p6->field_c0 = 1;
    p6->field_a0 = r2;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23dd820_Object_48*>(&p6->field_48)->vf3();
}
