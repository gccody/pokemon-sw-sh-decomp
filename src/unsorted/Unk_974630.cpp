// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_23c1b18;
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
struct Unk_974630_Local30 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_974630_Local30, field_0, 0x0);
struct Unk_974630_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_974630_Self, field_8, 0x8);
struct Unk_New {
    void* Unk_9794c0(void*, void*, void*);
};
struct Unk_974630_Local30_ {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_974630_Local30_, field_0, 0x0);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);

template <class T0, class T1>
inline void Unk_Part0(T0& self, T1& r1) {
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r1)));
}
template <class T0, class T1>
inline void Unk_Part1(T0& self, T1& r0) {
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r0)));
}

// 0x7100974630
void Unk_974630(void* a0, bool a1) {
    Unk_974630_Self* self = static_cast<Unk_974630_Self*>(a0);
    if (a1) {
        Unk_974630_Local30_ l0;
        {
            l0.field_0 = 0x80038070;
            Unk_239a418_Ref<void> l1 = self->vf2();
            void* r0 = Unk_New().Unk_9794c0(self->field_8, &l1, &l0);
            Unk_Part1(self, r0);
        }
        return;
    }
    Unk_974630_Local30 l2;
    l2.field_0 = 0x80008080;
    Unk_239a418_Ref<void> l3 = self->vf2();
    void* r1 = Unk_New().Unk_9794c0(self->field_8, &l3, &l2);
    Unk_Part0(self, r1);
}
