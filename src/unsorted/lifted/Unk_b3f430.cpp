// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a498;
struct Unk_23cf3c0;
struct Unk_23cf990;
struct Unk_23f78b8;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b3f430_Local28_0;
struct Unk_b3f430_Self_1d0;
struct Unk_b3f430_Self {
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
    virtual Unk_239a418_Ref<Unk_b3f430_Local28_0> vf19();
    u8 _8[0x1c8];
    Unk_b3f430_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_b3f430_Self, field_1d0, 0x1d0);
struct Unk_b3f430_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b3f430_Local28_0, field_54, 0x54);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct alignas(16) Unk_b3f430_Local60 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    Unk_b3f430_Local60* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b3f430_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b3f430_Local60, field_20, 0x20);
struct Unk_b3f430_Self_1d0_60;
struct Unk_b3f430_Self_1d0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b3f430_Self_1d0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b3f430_Self_1d0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b3f430_Self_1d0, field_60, 0x60);
struct Unk_b3f430_Self_1d0_60 {
    virtual void* vf0();
};
struct __attribute__((visibility("hidden"))) Unk_23cf718 {
    virtual ~Unk_23cf718();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cf718() {}
};
struct alignas(16) Unk_b46d30_Localb0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x14];
    Unk_b46d30_Localb0* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46d30_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46d30_Localb0, field_20, 0x20);
struct alignas(16) Unk_b46d30_Local80 {
    u64 _0[0x1];
    Unk_b46d30_Localb0* field_8;
    u8 _10[0x10];
    Unk_b46d30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46d30_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46d30_Local80, field_20, 0x20);
struct alignas(16) Unk_b46d30_Local50 {
    u64 _0[0x1];
    Unk_b46d30_Local80* field_8;
    u8 _10[0x10];
    Unk_b46d30_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46d30_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46d30_Local50, field_20, 0x20);
struct Unk_b46d30_Self_90 {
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
    virtual void vf22(void*);
};
struct Unk_b46d30_Self {
    u64 _0[0x12];
    Unk_b46d30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46d30_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfca8 {
    virtual ~Unk_23cfca8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfca8() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cfb40 {
    virtual ~Unk_23cfb40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfb40() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cfaf8 {
    virtual ~Unk_23cfaf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfaf8() {}
};
struct alignas(16) Unk_b46e30_Localb0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_b46e30_Localb0* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46e30_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46e30_Localb0, field_20, 0x20);
struct alignas(16) Unk_b46e30_Local80 {
    u64 _0[0x1];
    Unk_b46e30_Localb0* field_8;
    u8 _10[0x10];
    Unk_b46e30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46e30_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46e30_Local80, field_20, 0x20);
struct alignas(16) Unk_b46e30_Local50 {
    u64 _0[0x1];
    Unk_b46e30_Local80* field_8;
    u8 _10[0x10];
    Unk_b46e30_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46e30_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46e30_Local50, field_20, 0x20);
struct Unk_b46e30_Self_90 {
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
    virtual void vf22(void*);
};
struct Unk_b46e30_Self {
    u64 _0[0x12];
    Unk_b46e30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46e30_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfcf0 {
    virtual ~Unk_23cfcf0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfcf0() {}
};
struct Unk_b48440_Self_90;
struct Unk_b48440_Self {
    u64 _0[0x12];
    Unk_b48440_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b48440_Self, field_90, 0x90);
struct Unk_b48440_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b48440_Self_90, field_50, 0x50);
void Unk_b3f6c0(void*, void*);
void Unk_b3f840(u64, void*);
void Unk_b41550(void*, void*, u64, u64);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100b3f430
void Unk_b3f430(void* a0, void* a1) {
    Unk_b3f430_Self* self = static_cast<Unk_b3f430_Self*>(a0);
    Unk_239a418_Ref<Unk_b3f430_Local28_0> l0 = self->vf19();
    Unk_b3f430_Local28_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b3f430_Local28_0* p1 = l0.m_ptr;
            Unk_27771c8* p2;
            if (p1 != nullptr) {
                Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_b3f6c0(p2, a1);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
            }
        }
    }
    Unk_b3f430_Local60 l1;
    new (&l1) Unk_23cf718;
    l1.field_8 = a1;
    l1.field_20 = &l1;
    Unk_b3f840(reinterpret_cast<u64>(self), &l1);
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    Unk_b3f430_Self_1d0* p3 = self->field_1d0;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b3f430_Self_1d0* p4 = self->field_1d0;
            void* p6;
            if (p4 != nullptr) {
                Unk_b3f430_Self_1d0_60* p5 = p4->field_60;
                if (p5 != nullptr) {
                    void* r1 = p5->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    Unk_27771c8::Unk_GetType())) {
                        p6 = nullptr;
                    } else {
                        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
                    }
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            Unk_b3f6c0(p6, a1);
        }
    }
}

// 0x7100b46d30
void Unk_b46d30(void* a0, u32 a1) {
    Unk_b46d30_Self* self = static_cast<Unk_b46d30_Self*>(a0);
    Unk_b46d30_Local50 l2;
    Unk_b46d30_Local80 l1;
    Unk_b46d30_Localb0 l0;
    new (&l0) Unk_23cfca8;
    l0.field_20 = &l0;
    new (&l1) Unk_23cfb40;
    l1.field_8 = &l0;
    l0.field_8 = a1;
    l1.field_20 = &l1;
    Unk_b46d30_Self_90* p0 = self->field_90;
    new (&l2) Unk_23cfaf8;
    l2.field_8 = &l1;
    l2.field_20 = &l2;
    p0->vf22(&l2);
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b46e30
void Unk_b46e30(Unk_23cf990* a0, Unk_23f78b8* a1) {
    Unk_b46e30_Self* self = reinterpret_cast<Unk_b46e30_Self*>(a0);
    Unk_b46e30_Local50 l2;
    Unk_b46e30_Local80 l1;
    Unk_b46e30_Localb0 l0;
    new (&l0) Unk_23cfcf0;
    l0.field_8 = reinterpret_cast<u64>(a1);
    l0.field_20 = &l0;
    new (&l1) Unk_23cfb40;
    l1.field_8 = &l0;
    l1.field_20 = &l1;
    Unk_b46e30_Self_90* p0 = self->field_90;
    new (&l2) Unk_23cfaf8;
    l2.field_8 = &l1;
    l2.field_20 = &l2;
    p0->vf22(&l2);
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b48440
void Unk_b48440(void* a0, void* a1, void* a2, void* a3) {
    Unk_b48440_Self* self = static_cast<Unk_b48440_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_b48440_Self_90* p0 = self->field_90;
    if (p0 == nullptr) {
        return;
    }
    Unk_b41550(Unk_61a530<Unk_23cf3c0>(reinterpret_cast<Unk_239a498*>(p0->field_50)) ? p0 : nullptr,
               Unk_Temporary(Unk_239a418_Ref<void>(*p1_)), reinterpret_cast<u64>(a2),
               reinterpret_cast<u64>(a3));
}
