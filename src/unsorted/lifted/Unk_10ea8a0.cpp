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
struct Unk_10ea8a0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2416388 {
    u64 _0[0x45];
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_2416388, field_228, 0x228);
struct Unk_10ea8a0_Self_28;
struct Unk_10ea8a0_Self {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x10];
    Unk_10ea8a0_Self_28* field_28;
    u8 _30[0x12];
    bool field_42;
};
PKMN_OFFSET_ASSERT(Unk_10ea8a0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_10ea8a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10ea8a0_Self, field_42, 0x42);
struct Unk_10ea8a0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10ea8a0_Self_28, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x71010ea8a0
void Unk_10ea8a0(void* a0, u64 a1) {
    Unk_10ea8a0_Self* self = static_cast<Unk_10ea8a0_Self*>(a0);
    Unk_10ea8a0_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10ea8a0_Self_28_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2416388> l0 =
            p0 != nullptr ? Unk_Lock<Unk_2416388>(reinterpret_cast<Unk_239a418_Handle*>(p0))
                          : Unk_239a418_Ref<Unk_2416388>();
        l0.m_ptr->field_228 = a1;
    }
    self->field_42 = a1 != 0;
    self->field_14 = 2;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10ea8a0_Self_28_48*>(&p0->field_48)->vf3();
}
