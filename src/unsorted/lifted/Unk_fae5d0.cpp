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
struct Unk_fae5d0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self_8, field_54, 0x54);
struct Unk_2401e68 {
    u32 _0[0x19];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
struct Unk_fae5d0_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2d8];
    void* field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self_0, field_368, 0x368);
struct Unk_fae5d0_Self {
    Unk_fae5d0_Self_0* field_0;
    Unk_fae5d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fae5d0_Self, field_8, 0x8);
struct Unk_faebc0_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2d8];
    void* field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_faebc0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faebc0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faebc0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_faebc0_Self_0, field_368, 0x368);
struct Unk_faecc0_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x2d8];
    void* field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_faecc0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faecc0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_faecc0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_faecc0_Self_0, field_368, 0x368);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);

// 0x7100fae5d0
void Unk_fae5d0(void* a0) {
    Unk_fae5d0_Self* self = static_cast<Unk_fae5d0_Self*>(a0);
    Unk_fae5d0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_fae5d0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p1->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p1->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p1->field_360), 1);
    Unk_eb77f0(p1->field_368);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x3a7) = 0;
    p1->field_7c = 0x17;
}

// 0x7100faebc0
void Unk_faebc0(void* a0) {
    Unk_faebc0_Self_0** self = static_cast<Unk_faebc0_Self_0**>(a0);
    Unk_faebc0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_360), 1);
    Unk_eb77f0(p0->field_368);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x17;
}

// 0x7100faecc0
void Unk_faecc0(void* a0) {
    Unk_faecc0_Self_0** self = static_cast<Unk_faecc0_Self_0**>(a0);
    Unk_faecc0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2401e68> l0 =
            p0->field_80 != nullptr
                ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(p0->field_80))
                : Unk_239a418_Ref<Unk_2401e68>();
        l0.m_ptr->field_64 = 1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p0->field_360), 1);
    Unk_eb77f0(p0->field_368);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = 0x17;
}
