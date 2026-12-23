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
struct Unk_b6b700_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b6b700_Arg1, field_38, 0x38);
struct Unk_b6b700_Self {
    u64 _0[0x3f];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_b6b700_Self, field_1f8, 0x1f8);
struct Unk_23d0ab8 {
    Unk_23d0ab8() {}
    Unk_23d0ab8(const Unk_23d0ab8&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u64* Unk_b73f00(u64, u32);

// 0x7100b6b700
void Unk_b6b700(void* a0, void* a1) {
    Unk_b6b700_Self* self = static_cast<Unk_b6b700_Self*>(a0);
    Unk_b6b700_Arg1* p1_ = static_cast<Unk_b6b700_Arg1*>(a1);
    {
        Unk_239a418_Ref<Unk_23d0ab8> l0 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_0 = *Unk_b73f00(reinterpret_cast<u64>(l0.m_ptr), 0x1f);
    }
    {
        Unk_239a418_Ref<Unk_23d0ab8> l1 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_8 = *Unk_b73f00(reinterpret_cast<u64>(l1.m_ptr), 0x18);
    }
    {
        Unk_239a418_Ref<Unk_23d0ab8> l2 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_10 = *Unk_b73f00(reinterpret_cast<u64>(l2.m_ptr), 0x19);
    }
    {
        Unk_239a418_Ref<Unk_23d0ab8> l3 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_18 = *Unk_b73f00(reinterpret_cast<u64>(l3.m_ptr), 0x1a);
    }
    {
        Unk_239a418_Ref<Unk_23d0ab8> l4 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_20 = *Unk_b73f00(reinterpret_cast<u64>(l4.m_ptr), 0x1b);
    }
    {
        Unk_239a418_Ref<Unk_23d0ab8> l5 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_28 = *Unk_b73f00(reinterpret_cast<u64>(l5.m_ptr), 0x1c);
    }
    {
        Unk_239a418_Ref<Unk_23d0ab8> l6 =
            self->field_1f8 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        p1_->field_30 = *Unk_b73f00(reinterpret_cast<u64>(l6.m_ptr), 0x1d);
    }
    Unk_239a418_Ref<Unk_23d0ab8> l7 =
        self->field_1f8 != nullptr
            ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_1f8))
            : Unk_239a418_Ref<Unk_23d0ab8>();
    p1_->field_38 = *Unk_b73f00(reinterpret_cast<u64>(l7.m_ptr), 0x1e);
}
