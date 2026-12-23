// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108720;
struct Unk_1174b20;
struct Unk_241b640;
struct Unk_241c218_Self;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_11a7c40_Local38 {
    Unk_11a7c40_Local38() {}
    Unk_11a7c40_Local38(const Unk_11a7c40_Local38&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11a7c40_Local38, field_0, 0x0);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_241c3c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_48, 0x48);
struct Unk_27e9f48;
struct Unk_241c3c0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a7c40_S0 {
    u32 _0[0x1];
};
u32 Unk_1108720_call(const Unk_1108720*);
void** Unk_1197470(Unk_241b640*);
Unk_11a7c40_Local38 Unk_1172d30(const Unk_241c218_Self*);
void* Unk_1197180(Unk_241b640*);
bool Unk_115b660(void*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void** Unk_1174b20_getField310Ptr(Unk_1174b20*);

// 0x71011a7c40
bool Unk_11a7c40(void* a0) {
    bool v0;
    if (!(Unk_1108720_call(static_cast<const Unk_1108720*>(
              *Unk_1197470(static_cast<Unk_241b640*>(a0)))) < 0x1e)) {
        Unk_11a7c40_S0 l1;
        Unk_11a7c40_Local38 l0 = Unk_1172d30(
            static_cast<const Unk_241c218_Self*>(Unk_1197180(static_cast<Unk_241b640*>(a0))));
        void* p0 = l0.field_0;
        if (p0 != nullptr) {
            Unk_241c3c0* r0 = Unk_LockAs<Unk_241c3c0>(p0).Release();
            Unk_241c3c0* p1;
            if (r0 == nullptr) {
                p1 = nullptr;
            } else {
                p1 = r0;
            }
            Unk_Release(l0.field_0);
            if (p1 != nullptr) {
                bool r1 = Unk_115b660(Unk_59bee0<Unk_27e9f48>(
                    static_cast<Unk_27771c8*>(
                        *Unk_1174b20_getField310Ptr(reinterpret_cast<Unk_1174b20*>(p1))),
                    *reinterpret_cast<Unk_59bee0_Tag<Unk_27e9f48>*>(&l1)));
                reinterpret_cast<Unk_241c3c0_Object_48*>(&p1->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}
