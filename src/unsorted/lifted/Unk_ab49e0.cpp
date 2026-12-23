// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23c8730;
struct Unk_ab49e0_Local40 {
    Unk_ab49e0_Local40() {}
    Unk_ab49e0_Local40(const Unk_ab49e0_Local40&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_ab49e0_Local40, field_0, 0x0);
struct Unk_ab49e0_Return {
    Unk_ab49e0_Return() {}
    Unk_ab49e0_Return(const Unk_ab49e0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_ab49e0_Return, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_ab49e0_Self_68;
struct Unk_ab49e0_Self {
    u64 _0[0xd];
    Unk_ab49e0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ab49e0_Self, field_68, 0x68);
struct Unk_ab49e0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab49e0_Self_68, field_48, 0x48);
Unk_ab49e0_Local40 Unk_ab48c0(void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100ab49e0
Unk_ab49e0_Return Unk_ab49e0(void* a0) {
    Unk_ab49e0_Self* self = static_cast<Unk_ab49e0_Self*>(a0);
    Unk_ab49e0_Return result;
    void* p0 = Unk_24ba560->field_68;
    void* l0;
    l0 = p0;
    {
        Unk_239a418_Ref<Unk_23c8730> l1(
            (Unk_New().Create<Unk_23c8730>(static_cast<Unk_239a418_Allocator*>(p0))));
        Unk_239a418_Ref<Unk_ab49e0_Self_68> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ab49e0_Self_68>&>(self->field_68));
        {
            Unk_ab49e0_Local40 l2 = Unk_ab48c0(p1.m_ptr, &l0, &l1);
            result.field_0 = l2.field_0;
        }
        return result;
    }
    return result;
}
