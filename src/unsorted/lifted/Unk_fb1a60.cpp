// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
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
struct Unk_27e1e60;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e1e60* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x50);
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
struct Unk_2401e68 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_60, 0x60);
struct Unk_fb1a60_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x20];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fb1a60_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb1a60_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fb1a60_Self_0, field_a8, 0xa8);
struct Unk_27e1e60 {
    Unk_27e1e60() {}
    Unk_27e1e60(const Unk_27e1e60&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_101d620(void*);

// 0x7100fb1a60
void Unk_fb1a60(void* a0) {
    Unk_fb1a60_Self_0** self = static_cast<Unk_fb1a60_Self_0**>(a0);
    Unk_fb1a60_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_60 = 3;
    }
    {
        Unk_239a418_Ref<Unk_27e1e60> l1 =
            p0->field_a8 != nullptr
                ? Unk_Lock<Unk_27e1e60>(static_cast<Unk_239a418_Handle*>(p0->field_a8))
                : Unk_239a418_Ref<Unk_27e1e60>();
        Unk_101d620(l1.m_ptr);
    }
    p0->field_7c = 0xf;
}
