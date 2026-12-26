// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_1164130;
struct Unk_239a418;
struct Unk_241b640;
struct Unk_241c218_Pair;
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
struct Unk_119f6e0_Local40__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_119f6e0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119f6e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119f6e0_Local40, field_8, 0x8);
struct Unk_119f6e0_Arg1 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_119f6e0_Arg1, field_68, 0x68);
bool Unk_113a940(Unk_239a418*);
void* Unk_1197110(Unk_241b640*);
u64 Unk_1164130_getField140(const Unk_1164130*);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self*);
void Unk_1136250(Unk_239a418*);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);

// 0x710119f6e0
bool Unk_119f6e0(void* a0, void* a1) {
    Unk_119f6e0_Arg1* p1_ = static_cast<Unk_119f6e0_Arg1*>(a1);
    if (Unk_113a940(static_cast<Unk_239a418*>(Unk_1197110(static_cast<Unk_241b640*>(a0))))) {
        return true;
    }
    if (Unk_1164130_getField140(reinterpret_cast<const Unk_1164130*>(p1_)) != 0x7c08eae870e235e0) {
        return true;
    }
    void* p0 = p1_->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_27771c8* p3;
    {
        Unk_239a418_Ref<Unk_27771c8> l0 = Unk_1136f20(
            static_cast<const Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
        p3 = l0.m_ptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_119f6e0_Local40__0_48*>(&p2->field_48)->vf3();
    }
    if (p2 != p3) {
        return true;
    }
    Unk_1136250(static_cast<Unk_239a418*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 1);
    void* r1 = Unk_1197110(static_cast<Unk_241b640*>(a0));
    Unk_119f6e0_Local40 l1;
    l1.field_0 = 0x1df5d48aa6b95258;
    l1.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r1), *reinterpret_cast<Unk_241c218_Pair*>(&l1),
                1);
    return true;
}
