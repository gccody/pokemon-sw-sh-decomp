// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_13349d0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13349d0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13349d0_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13349d0_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13349d0_Self_0, field_b0, 0xb0);
struct Unk_24307f8 {
    u64 _0[0x10];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_80, 0x80);
struct Unk_13349d0_Self {
    Unk_13349d0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13349d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13349d0_Self, field_8, 0x8);
void Unk_1376670(u32);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x71013349d0
void Unk_13349d0(void* a0, void* a1) {
    Unk_13349d0_Self* self = static_cast<Unk_13349d0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_13349d0_Self_0* p0 = self->field_0;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_1376670(self->field_8);
            v1 = 5;
            p0->field_80 = v1;
            break;
        }
        case 1: {
            void* p1 = p0->field_b0;
            u64 l0;
            {
                l0 = 0xa2339ba1b526408;
                Unk_132cbc0(p1, &l0);
            }
            Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a8), false);
            v1 = 1;
            p0->field_80 = v1;
            break;
        }
    }
    Unk_239a418_Ref<Unk_24307f8> l1 =
        p0->field_88 != nullptr
            ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_88))
            : Unk_239a418_Ref<Unk_24307f8>();
    l1.m_ptr->field_80 = false;
}
