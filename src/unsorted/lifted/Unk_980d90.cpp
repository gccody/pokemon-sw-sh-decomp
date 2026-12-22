// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b33500_Self;
struct Unk_b47a70;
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
struct Unk_980d90_Self_3b0;
struct Unk_239a418;
struct Unk_980d90_Self {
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
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_980d90_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_980d90_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_980d90_Self, field_500, 0x500);
struct Unk_980d90_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_980d90_Self_3b0_528;
struct Unk_980d90_Self_3b0 {
    u64 _0[0xa5];
    Unk_980d90_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_980d90_Self_3b0, field_528, 0x528);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_980d90_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_980d90_Self_3b0_528, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
bool Unk_b47a70_call(const Unk_b47a70*);

// 0x7100980d90
bool Unk_980d90(void* a0) {
    Unk_980d90_Self* self = static_cast<Unk_980d90_Self*>(a0);
    bool v0;
    if (self->vf50()) {
        Unk_980d90_Self_3b0_528* p0 = self->field_3b0->field_528;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_980d90_Self_3b0_528_48*>(&p0->field_48)->vf2();
        }
        bool r1;
        {
            Unk_239a418_Ref<void> l0 = Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p0),
                                                  Unk_239a418_Ref<Unk_239a418>(self->field_500));
            if (p0 != nullptr) {
                reinterpret_cast<Unk_980d90_Self_3b0_528_48*>(&p0->field_48)->vf3();
            }
            void* p1 = l0.m_ptr;
            Unk_23cf990* p2;
            if (p1 != nullptr) {
                Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            r1 = Unk_b47a70_call(reinterpret_cast<const Unk_b47a70*>(p2));
            if (p2 != nullptr) {
                reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
            }
        }
        v0 = r1;
    } else {
        v0 = true;
    }
    return v0;
}
