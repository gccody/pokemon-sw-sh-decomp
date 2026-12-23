// Scope: common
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
struct Unk_c03620_Self_8 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2d4];
    u32 field_36c;
};
PKMN_OFFSET_ASSERT(Unk_c03620_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c03620_Self_8, field_36c, 0x36c);
struct Unk_23d9690 {
    u64 _0[0xf0];
    void* field_780;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_780, 0x780);
struct Unk_c03620_Self {
    u64 _0[0x1];
    Unk_c03620_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c03620_Self, field_8, 0x8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<void> Unk_c51540(void*, void*, u32);

template <class T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// 0x7100c03620
bool Unk_c03620(void* a0, void* a1) {
    Unk_c03620_Self* self = static_cast<Unk_c03620_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_c03620_Self_8* p0 = self->field_8;
    Unk_c51540(Unk_AddressOf(Unk_239a418_Ref<void>((*p1_))),
               Unk_AddressOf(Unk_239a418_Ref<void>(
                   (Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                        .m_ptr->field_780))),
               p0->field_36c);
    return false;
}
