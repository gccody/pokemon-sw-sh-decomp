// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d3e700_Self_668;
struct Unk_d3e700_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x660];
    Unk_d3e700_Self_668* field_668;
};
PKMN_OFFSET_ASSERT(Unk_d3e700_Self, field_668, 0x668);
struct Unk_d3e700_Self_668 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
bool Unk_cef260(void*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
bool Unk_b33510(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d3e700
bool Unk_d3e700(void* a0) {
    Unk_d3e700_Self* self = static_cast<Unk_d3e700_Self*>(a0);
    bool v1;
    if (Unk_cef260(self)) {
        bool v0;
        {
            Unk_239a418_Ref<void> l0 =
                Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
            if (Unk_b33510(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                           Unk_239a418_Ref<Unk_239a418>(self->vf2()))) {
                v0 = Unk_b33510(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                                Unk_239a418_Ref<Unk_239a418>(self->field_668->vf2()));
            } else {
                v0 = false;
            }
        }
        v1 = v0;
    } else {
        v1 = false;
    }
    return v1;
}
