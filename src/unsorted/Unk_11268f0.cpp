// Scope: common
#include <types.h>
struct Unk_1139f10_Self;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_27771c8;
struct Unk_11268f0_Local28 {
    Unk_11268f0_Local28() {}
    Unk_11268f0_Local28(const Unk_11268f0_Local28&);
    Unk_27771c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11268f0_Local28, field_0, 0x0);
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
struct Unk_11268f0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11268f0_Self_0_0_358;
struct Unk_11268f0_Self_0_0 {
    u64 _0[0x6b];
    Unk_11268f0_Self_0_0_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_11268f0_Self_0_0, field_358, 0x358);
struct Unk_11268f0_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11268f0_Arg1_0, field_68, 0x68);
struct Unk_11268f0_Self_0_0_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11268f0_Self_0_0_358, field_48, 0x48);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self*);
void Unk_1157860(void*, void*);

// 0x71011268f0
inline Unk_239a418_Ref<Unk_27771c8> Unk_11268f0_Lock(void* handle) {
    return handle != nullptr ? Unk_LockAs<Unk_27771c8>(handle) : Unk_239a418_Ref<Unk_27771c8>();
}

// 0x71011268f0
bool Unk_11268f0(void* a0, void* a1) {
    Unk_11268f0_Self_0_0*** self = static_cast<Unk_11268f0_Self_0_0***>(a0);
    Unk_11268f0_Arg1_0* source = *static_cast<Unk_11268f0_Arg1_0**>(a1);
    if (Unk_1136f20(reinterpret_cast<const Unk_1139f10_Self*>(source)).m_ptr != nullptr)
        return false;
    Unk_239a418_Ref<Unk_11268f0_Self_0_0_358> owner((**self)->field_358);
    Unk_239a418_Ref<Unk_27771c8> object = Unk_11268f0_Lock(source->field_68);
    Unk_1157860(owner.m_ptr, &object);
    return true;
}
