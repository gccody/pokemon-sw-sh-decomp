// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115bfb0;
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
struct Unk_239a418_Type;
struct Unk_11fa2c0_Self_68_60_2f0;
struct Unk_11fa2c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x2e8];
    Unk_11fa2c0_Self_68_60_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_11fa2c0_Self_68_60, field_2f0, 0x2f0);
struct Unk_11fa2c0_Self_68_60_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fa2c0_Self_68 {
    u64 _0[0xc];
    Unk_11fa2c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11fa2c0_Self_68, field_60, 0x60);
struct Unk_11fa2c0_Self {
    u64 _0[0xd];
    Unk_11fa2c0_Self_68* field_68;
    u8 _70[0x40];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11fa2c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11fa2c0_Self, field_b0, 0xb0);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_11fa2c0_Self_68_60_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fa2c0_Self_68_60_2f0, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_ed3290(void*, void*);
Unk_239a418_Ref<void> Unk_11f2be0();
void Unk_115bfb0_set(Unk_115bfb0*, bool);

// 0x71011fa2c0
void Unk_11fa2c0(void* a0) {
    Unk_11fa2c0_Self* self = static_cast<Unk_11fa2c0_Self*>(a0);
    Unk_11fa2c0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_11fa2c0_Self_68_60_2f0* p3 = p0->field_2f0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11fa2c0_Self_68_60_2f0_48*>(&p3->field_48)->vf2();
    }
    Unk_ed3290(p3, self->field_b0);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11fa2c0_Self_68_60_2f0_48*>(&p3->field_48)->vf3();
    }
    Unk_239a418_Ref<void> l0 = Unk_11f2be0();
    Unk_115bfb0_set(static_cast<Unk_115bfb0*>(l0.m_ptr), false);
}
