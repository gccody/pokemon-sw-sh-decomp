// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5c6930;
struct Unk_c627e0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_cf18c0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_50, 0x50);
struct Unk_23dcdd0_Object_50 {
    virtual void* vf0();
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf18c0_Self_578;
struct Unk_cf18c0_Self {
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
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    u8 _8[0x570];
    Unk_cf18c0_Self_578* field_578;
    u8 _580[0x28];
    u32 field_5a8;
};
PKMN_OFFSET_ASSERT(Unk_cf18c0_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_cf18c0_Self, field_5a8, 0x5a8);
struct Unk_cf18c0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf18c0_Self_578, field_48, 0x48);
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_cfcb00_Localc0;
struct Unk_2399140 {
    Unk_2399140();
    Unk_cfcb00_Localc0 Unk_5c68f0() const;
    ~Unk_2399140();
    u64 _0[0x8];
};
struct Unk_23dc940_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfcb00_Localc0 {
    float32x4_t field_0;
    float32x4_t field_10;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_cfcb00_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cfcb00_Localc0, field_10, 0x10);
struct Unk_cfcb00_Self {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cfcb00_Self, field_60, 0x60);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x258];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_2a8, 0x2a8);
struct Unk_cfd140_Result;
struct Unk_cfd140_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_cfd140_Result* vf2(u64, u64);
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
};
struct Unk_cfd140_Result {
    u64 _0[0x1];
    Unk_cfd140_Arg1* field_8;
    Unk_cfd140_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u8 field_68[0x2c];
    bool field_94;
    u8 _95[0x3];
    u32 field_98;
    u8 field_9c[0xc];
    u64 field_a8;
    bool field_b0;
    u8 _b1[0xb];
    u16 field_bc;
    u8 _be[0x2];
    u64 field_c0;
    bool field_c8;
    u8 _c9[0x3b];
    u32 field_104;
    u8 _108[0x14];
    u32 field_11c;
    u8 _120[0x14];
    u32 field_134;
    u8 _138[0x14];
    u32 field_14c;
    u8 _150[0x14];
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_cfd140_Result, field_164, 0x164);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_New {
    Unk_cfd140_Result* Unk_cfd140(void*, u64);
};
struct Unk_23e5360 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23e5360(u64);
    u64 field_60;
    u8 field_68[0x2c];
    bool field_94;
    u8 _95[0x3];
    u32 field_98;
    u8 field_9c[0xc];
    u64 field_a8;
    bool field_b0;
    u8 _b1[0xb];
    u16 field_bc;
    u8 _be[0x2];
    u64 field_c0;
    bool field_c8;
    u8 _c9[0x3b];
    u32 field_104;
    u8 _108[0x14];
    u32 field_11c;
    u8 _120[0x14];
    u32 field_134;
    u8 _138[0x14];
    u32 field_14c;
    u8 _150[0x14];
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_23e5360, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_23e5360, field_164, 0x164);
void Unk_cec490(void*, bool);
void Unk_c627e0_call(Unk_c627e0*, bool);
void Unk_cf1ad0(void*, bool);
extern u8 Unk_27d9c90;
extern u8 Unk_27d9cb0;
void Unk_5c8dd0(void*, void*, void*, u32, void*);
bool Unk_5c6930_getField8(const Unk_5c6930*);
extern float32x4_t Unk_1f24840;
extern float32x4_t Unk_1f24830;
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_23e5360::Unk_23e5360(u64 a1) : Unk_239a418() {
    field_60 = a1;
    memset(field_68, 0, 0x24);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0x8c) = 0x3f8000003f800000;
    field_94 = false;
    field_98 = 5;
    memset(field_9c, 0, 0xc);
    field_a8 = 0x3f8000003f800000;
    field_b0 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xb4) = 5;
    field_bc = 0;
    field_c0 = 0x3f80000000000000;
    field_c8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xcc) = 5;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xd4) = 0x500000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xdc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xe4) = 0x500000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xec) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xf4) = 0x500000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_cfd140_Result*>(this)) +
                            0xfc) = 0;
    field_104 = 0;
    field_11c = 0;
    field_134 = 0;
    field_14c = 0;
    field_164 = 0;
}

// 0x7100cf18c0
void Unk_cf18c0(void* a0) {
    Unk_cf18c0_Self* self = static_cast<Unk_cf18c0_Self*>(a0);
    Unk_cf18c0_Self_578* p0 = self->field_578;
    Unk_23dcdd0* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf18c0_Self_578_48*>(&p0->field_48)->vf2();
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23dcdd0* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_23dcdd0_Object_50* p3 = reinterpret_cast<Unk_23dcdd0_Object_50*>(&p2->field_50);
    void* r1 = p3->vf0();
    void* p4;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e44b8::Unk_GetType())) {
        p4 = nullptr;
    } else {
        p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p2->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf18c0_Self_578_48*>(&p0->field_48)->vf3();
    }
    Unk_cec490(p4, true);
    self->vf57();
    if (self->field_5a8 == 3) {
        self->vf50(&Unk_27d9c90, 2);
    } else {
        self->vf50(&Unk_27d9c90, 1);
    }
    self->vf48(&Unk_27d9cb0, 0.0f);
    Unk_c627e0_call(static_cast<Unk_c627e0*>(p4), true);
    Unk_cf1ad0(self, true);
}

// 0x7100cfcb00
bool Unk_cfcb00(void* a0, void* a1, void* a2, void* a3) {
    Unk_cfcb00_Self* self = static_cast<Unk_cfcb00_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a3);
    float32x4_t l0;
    l0 = *p3_ + Unk_1f24840;
    float32x4_t l1;
    l1 = *p3_ + Unk_1f24830;
    float32x4_t v0 = *p3_;
    float32x4_t v1 = Unk_1f24840;
    Unk_2399140 l2;
    void* p0 = self->field_60;
    Unk_23dc940* p1;
    if (p0 != nullptr) {
        Unk_23dc940* r0 = Unk_LockAs<Unk_23dc940>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23dc940* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_5c8dd0(p2->field_2a8, &l0, &l1, 4, &l2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dc940_Object_48*>(&p2->field_48)->vf3();
    }
    {
        Unk_cfcb00_Localc0 l3 = (&l2)->Unk_5c68f0();
        reinterpret_cast<Unk_Vector&>(*p1_) = reinterpret_cast<Unk_Vector&>(l3.field_0);
    }
    Unk_cfcb00_Localc0 l4 = (&l2)->Unk_5c68f0();
    reinterpret_cast<Unk_Vector&>(*p2_) = reinterpret_cast<Unk_Vector&>(l4.field_10);
    bool r1 = Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(&l2));
    return r1;
}

// 0x7100cfd140
Unk_cfd140_Result* Unk_New::Unk_cfd140(void* a0, u64 a1) {
    Unk_cfd140_Arg1* p1_ = static_cast<Unk_cfd140_Arg1*>(a0);
    Unk_cfd140_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x180, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23e5360(a1);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x180;
        r0->field_20 = 8;
    }
    return r0;
}
