// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_24307f8_Entry;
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
    void Unk_132bcb0(u32, const Unk_24307f8_Entry*);
    u64 _0[0xe];
    u8 field_70;
    u8 _71[0x3];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24307f8, field_74, 0x74);
struct Unk_1337140_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0x8];
    void* field_98;
    u8 _a0[0x230];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_1337140_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1337140_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1337140_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1337140_Self, field_2d0, 0x2d0);
struct Unk_2430578 {
    Unk_2430578() {}
    Unk_2430578(const Unk_2430578&);
};
struct Unk_1337860_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1337860_Self_10, field_54, 0x54);
struct Unk_1337860_Self_0 {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x20];
    u8 field_b0[0x22c];
    u8 field_2dc;
};
PKMN_OFFSET_ASSERT(Unk_1337860_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1337860_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1337860_Self_0, field_2dc, 0x2dc);
struct Unk_1337860_Self {
    Unk_1337860_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_1337860_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1337860_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1337860_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1337860_Self, field_10, 0x10);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_13297f0(void*);
void Unk_eb77f0(u64);
void Unk_132d490(void*);

// 0x7101337140
void Unk_1337140(void* a0, u32 a1) {
    Unk_1337140_Self* self = static_cast<Unk_1337140_Self*>(a0);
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
            self->field_98 != nullptr
                ? Unk_Lock<Unk_2430578>(static_cast<Unk_239a418_Handle*>(self->field_98))
                : Unk_239a418_Ref<Unk_2430578>();
        Unk_13297f0(l1.m_ptr);
    }
    Unk_eb77f0(self->field_2d0);
    self->field_80 = 0xa;
}

// 0x7101337860
void Unk_1337860(void* a0, void* a1) {
    Unk_1337860_Self* self = static_cast<Unk_1337860_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_1337860_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = *p1_;
    Unk_1337860_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p2->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p2->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bcb0(self->field_8, static_cast<const Unk_24307f8_Entry*>(p1));
    }
    p2->field_2dc = 1;
    Unk_132d490(p2->field_b0);
}
