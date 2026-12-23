// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_132b470;
struct Unk_239a418_Handle;
struct Unk_e807f0;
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
struct Unk_24307f8 {
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x3];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24307f8, field_74, 0x74);
struct Unk_132aae0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    void* field_90;
    void* field_98;
    u8 _a0[0x220];
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_132aae0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_132aae0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_132aae0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_132aae0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_132aae0_Self, field_2c0, 0x2c0);
struct Unk_2430578 {
    Unk_2430578() {}
    Unk_2430578(const Unk_2430578&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_13297f0(void*);
void Unk_eb77f0(u64);
void Unk_132b470_call(const Unk_132b470*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x710132aae0
void Unk_132aae0(void* a0, u32 a1) {
    Unk_132aae0_Self* self = static_cast<Unk_132aae0_Self*>(a0);
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            self->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(self->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        Unk_24307f8* p0 = l0.m_ptr;
        p0->field_74 = a1;
        p0->field_70 = 1;
    }
    {
        Unk_239a418_Ref<Unk_2430578> l1 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_2430578>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_2430578>();
        Unk_13297f0(l1.m_ptr);
    }
    Unk_eb77f0(self->field_2c0);
    self->field_80 = 4;
    Unk_132b470_call(static_cast<const Unk_132b470*>(self->field_98), true);
    if (self->field_80 != 2) {
        return;
    }
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), false);
}
