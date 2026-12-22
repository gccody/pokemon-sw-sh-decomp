// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e4008_Object_390;
struct Unk_23e4008 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x340];
    Unk_23e4008_Object_390* field_390;
    u8 _398[0x8];
    u8 field_3a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_3a0, 0x3a0);
struct Unk_cac600_Local28_0_390_a0 {
    u64 _0[0x19];
    u32 field_c8;
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_cac600_Local28_0_390_a0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_cac600_Local28_0_390_a0, field_cc, 0xcc);
struct Unk_23e4008_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cac600_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cac600_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cac600_Self, field_58, 0x58);
struct Unk_cac600_Local28_0_390 {
    u64 _0[0x14];
    Unk_cac600_Local28_0_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_cac600_Local28_0_390, field_a0, 0xa0);
struct Unk_23e4008_Object_390_a0 {
    u64 _0[0x19];
    u32 field_c8;
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_23e4008_Object_390_a0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23e4008_Object_390_a0, field_cc, 0xcc);
struct Unk_cac600_Local28_0 {
    u64 _0[0x72];
    Unk_cac600_Local28_0_390* field_390;
    u8 _398[0x8];
    u8 field_3a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cac600_Local28_0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_cac600_Local28_0, field_3a0, 0x3a0);
struct Unk_23e4008_Object_390 {
    u64 _0[0x14];
    Unk_23e4008_Object_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23e4008_Object_390, field_a0, 0xa0);
Unk_239a418_Ref<Unk_cac600_Local28_0> Unk_946e90(void*);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100cac600
void Unk_cac600(void* a0) {
    Unk_cac600_Self* self = static_cast<Unk_cac600_Self*>(a0);
    Unk_239a418_Ref<Unk_cac600_Local28_0> l0 = Unk_946e90(self->field_50);
    void* p0 = self->field_58;
    Unk_23e4008* p1;
    if (p0 != nullptr) {
        Unk_23e4008* r0 = Unk_LockAs<Unk_23e4008>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_23e4008* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    void* p3 = p2->field_3a0;
    memmove(l0.m_ptr->field_3a0, static_cast<const void*>(p3), 0x34);
    l0.m_ptr->field_390->field_a0->field_c8 = p2->field_390->field_a0->field_c8;
    Unk_cac600_Local28_0* p4 = l0.m_ptr;
    p4->field_390->field_a0->field_cc = p2->field_390->field_a0->field_cc;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23e4008_Object_48*>(&p2->field_48)->vf3();
        return;
    }
}
