// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1266170_Local38;
struct Unk_24ba5a8_Data_0_68_78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1266170_Local38 vf2();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_50, 0x50);
struct Unk_1266170_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40_Object_50 {
    virtual void* vf0();
};
struct Unk_23f4e40_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_24ba5a8_Data_0_68_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_78, 0x78);
struct Unk_1266170_Local38_0;
struct Unk_1266170_Local38 {
    Unk_1266170_Local38() {}
    Unk_1266170_Local38(const Unk_1266170_Local38&);
    Unk_1266170_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1266170_Local38, field_0, 0x0);
struct Unk_1266170_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1266170_Local38_0, field_48, 0x48);
struct Unk_23ee950 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101266170
bool Unk_1266170() {
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    Unk_1266170_Local38 l0 = p0->field_78->vf2();
    Unk_1266170_Local38_0* p1 = l0.field_0;
    bool v1;
    if (p1 != nullptr) {
        Unk_23f4e40* r0 = Unk_LockAs<Unk_23f4e40>(p1).Release();
        Unk_23f4e40* p2;
        if (r0 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
        reinterpret_cast<Unk_1266170_Local38_0_48*>(&p1->field_48)->vf3();
        if (p2 != nullptr) {
            void* r1 = reinterpret_cast<Unk_23f4e40_Object_50*>(&p2->field_50)->vf0();
            bool v0;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23ee950::Unk_GetType())) {
                v0 = false;
            } else {
                v0 = true;
            }
            reinterpret_cast<Unk_23f4e40_Object_48*>(&p2->field_48)->vf3();
            v1 = v0;
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    if (p0 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    return v1;
}
