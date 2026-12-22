// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15afe30;
struct Unk_15afe30_arg1;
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
struct Unk_109ead0_Self {
    u64 _0[0xd];
    u16 field_68;
    u8 _6a[0x6];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_109ead0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_109ead0_Self, field_70, 0x70);
struct Unk_240ee78 {
    Unk_240ee78() {}
    Unk_240ee78(const Unk_240ee78&);
};
struct Unk_109ead0_S0 {
    u64 _0[0xe];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_109ead0_S0, field_70, 0x70);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_15afe30_set(Unk_15afe30*, const Unk_15afe30_arg1*);

// 0x710109ead0
void Unk_109ead0(void* a0, void* a1) {
    Unk_109ead0_Self* self = static_cast<Unk_109ead0_Self*>(a0);
    if (a1 != nullptr) {
        {
            Unk_239a418_Ref<Unk_240ee78> l0 =
                self->field_70 != nullptr
                    ? Unk_Lock<Unk_240ee78>(static_cast<Unk_239a418_Handle*>(self->field_70))
                    : Unk_239a418_Ref<Unk_240ee78>();
            Unk_15afe30_set(reinterpret_cast<Unk_15afe30*>(
                                reinterpret_cast<Unk_109ead0_S0*>(l0.m_ptr)->field_70),
                            static_cast<const Unk_15afe30_arg1*>(a1));
            self->field_68 = 0x101;
        }
        return;
    }
    self->field_68 = 1;
}
