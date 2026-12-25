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
    T* Get() const { return m_ptr; }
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
struct Unk_239a418;
template <class T>
class Unk_113e530_Weak {
public:
    Unk_113e530_Weak() {}
    Unk_239a418_Ref<Unk_239a418> m_handle;
};
template <class T>
Unk_113e530_Weak<T>& Unk_113e530_Instance() {
    static Unk_113e530_Weak<T> instance;
    return instance;
}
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_12231f0_Self_68_60_308;
struct Unk_12231f0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_12231f0_Self_68_60_308* field_308;
    u8 _310[0x18];
    void* field_328;
};
PKMN_OFFSET_ASSERT(Unk_12231f0_Self_68_60, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_12231f0_Self_68_60, field_328, 0x328);
struct Unk_27e9d10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2418ee0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_48, 0x48);
struct Unk_2418ee0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12231f0_Self_68;
struct Unk_12231f0_Self_4c0;
struct Unk_12231f0_Self {
    u64 _0[0xd];
    Unk_12231f0_Self_68* field_68;
    u8 _70[0x450];
    Unk_12231f0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_12231f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12231f0_Self, field_4c0, 0x4c0);
struct Unk_12231f0_Self_68 {
    u64 _0[0xc];
    Unk_12231f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12231f0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    void* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_12231f0_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12231f0_Self_68_60_308, field_48, 0x48);
struct Unk_12231f0_Self_4c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12231f0_Self_4c0, field_48, 0x48);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_1157620(void*, u32);
void* Unk_111b250(u32);
Unk_12231f0_Self_4c0* Unk_12291c0(void*, void*, void*);
void Unk_11308b0(void*, void*);
void Unk_12292c0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012231f0
void Unk_12231f0(void* a0) {
    Unk_12231f0_Self* self = static_cast<Unk_12231f0_Self*>(a0);
    Unk_12231f0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_239a418_Ref<Unk_12231f0_Self_68_60_308> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_12231f0_Self_68_60_308>&>(p0->field_308));
    {
        Unk_239a418_Ref<void> l0 = Unk_1157620(p3.m_ptr, 1);
        Unk_24ba4e0_Data_0* p4 = Unk_24ba4e0;
        Unk_239a418* p5 = Unk_113e530_Instance<Unk_2418ee0>().m_handle.m_ptr;
        Unk_2418ee0* p6;
        if (p5 != nullptr) {
            Unk_2418ee0* r2 = Unk_LockAs<Unk_2418ee0>(p5).Release();
            p6 = r2;
        } else {
            p6 = nullptr;
        }
        void* r3 = Unk_111b250(1);
        if (p6 != nullptr) {
            reinterpret_cast<Unk_2418ee0_Object_48*>(&p6->field_48)->vf3();
        }
        void* p7 = l0.m_ptr;
        {
            Unk_239a418_Ref<void> l1((p4->field_1e8));
            Unk_Share<Unk_12231f0_Self_4c0>(self->field_4c0, Unk_12291c0(p7, r3, &l1));
        }
        Unk_12231f0_Self_68_60* p9 = self->field_68->field_60;
        Unk_12231f0_Self_4c0* p10 = self->field_4c0;
        Unk_239a418_Type* r5 = p9->vf0();
        Unk_239a418_Type* r6 = Unk_241cb78::Unk_GetType();
        Unk_239a418_Type* p11 = r5;
        for (;;) {
            if (p11 == r6) {
                break;
            }
            Unk_239a418_Type* p12 = p11->field_0;
            p11 = p12;
        }
        {
            Unk_239a418_Ref<void> l2((p9->field_328));
            Unk_11308b0(p10, &l2);
        }
        Unk_12292c0(self);
    }
}
