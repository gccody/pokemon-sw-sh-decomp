// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_ee4af0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_239a418;
struct Unk_ee4af0_Return {
    Unk_ee4af0_Return() {}
    Unk_ee4af0_Return(const Unk_ee4af0_Return&);
    Unk_239a418* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee4af0_Return, field_0, 0x0);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_ee4af0_S0 {
    u64 _0[0x1];
};
Unk_239a418* Unk_ee53e0(void*, void*, void*, void*, void*, void*);
void Unk_e9fa00(void*, Unk_239a418_Ref<Unk_239a418>);
extern void* Unk_24ba5a8;

// 0x7100ee4af0
Unk_ee4af0_Return Unk_ee4af0(void* a0, void* a1, void* a2, bool a3) {
    Unk_ee4af0_Return result;
    Unk_ee4af0_S0 l2;
    void* l0;
    l0 = a0;
    bool l1;
    l1 = a3;
    void* p0 = Unk_24ba5a8;
    Unk_239a418* r0 = Unk_ee53e0(&l2, a0, &l0, a1, a2, &l1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ee4af0_Return_0_48*>(&r0->field_48)->vf2();
    }
    result.field_0 = r0;
    Unk_e9fa00(p0, Unk_239a418_Ref<Unk_239a418>(
                       reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(r0)));
    return result;
}
