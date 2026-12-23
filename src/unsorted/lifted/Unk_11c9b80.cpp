// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_11c9b80_Self_0_68_60_330;
struct Unk_11c9b80_Self_0_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x328];
    Unk_11c9b80_Self_0_68_60_330* field_330;
};
PKMN_OFFSET_ASSERT(Unk_11c9b80_Self_0_68_60, field_330, 0x330);
struct Unk_11c9b80_Self_0_68_60_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c9b80_Self_0_68 {
    u64 _0[0xc];
    Unk_11c9b80_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c9b80_Self_0_68, field_60, 0x60);
struct Unk_11c9b80_Self_0 {
    u64 _0[0xd];
    Unk_11c9b80_Self_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c9b80_Self_0, field_68, 0x68);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_11c9b80_Self_0_68_60_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c9b80_Self_0_68_60_330, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241a1f8;
template <typename T>
Unk_239a418_Ref<T> Unk_113e530();
void Unk_1148c50(void*);
void Unk_1115590(void*, bool);

// 0x71011c9b80
void Unk_11c9b80(void* a0) {
    Unk_11c9b80_Self_0** self = static_cast<Unk_11c9b80_Self_0**>(a0);
    Unk_11c9b80_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_241a1f8> l0 = Unk_113e530<Unk_241a1f8>();
        Unk_1148c50(l0.m_ptr);
    }
    Unk_11c9b80_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_11c9b80_Self_0_68_60_330* p4 = p1->field_330;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11c9b80_Self_0_68_60_330_48*>(&p4->field_48)->vf2();
    }
    Unk_1115590(p4, true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11c9b80_Self_0_68_60_330_48*>(&p4->field_48)->vf3();
}
