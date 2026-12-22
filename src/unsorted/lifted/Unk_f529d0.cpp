// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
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
struct Unk_f529d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f529d0_Self, field_100, 0x100);
struct Unk_f530a0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f530a0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f530a0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f530a0_Self_60;
struct Unk_f530a0_Self_2b0;
struct Unk_f530a0_Self {
    u64 _0[0xc];
    Unk_f530a0_Self_60* field_60;
    u8 _68[0x248];
    Unk_f530a0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f530a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f530a0_Self, field_2b0, 0x2b0);
struct Unk_f530a0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f530a0_Self_60, field_b0, 0xb0);
struct Unk_f530a0_Local48_0_60;
struct Unk_f530a0_Local48_0 {
    u64 _0[0xc];
    Unk_f530a0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f530a0_Local48_0, field_60, 0x60);
struct Unk_f530a0_Self_2b0_2e8;
struct Unk_f530a0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f530a0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f530a0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f530a0_Self_2b0, field_2e8, 0x2e8);
struct Unk_f530a0_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f530a0_Local48_0_60, field_48, 0x48);
struct Unk_f530a0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f530a0_Self_2b0_2e8, field_48, 0x48);
void Unk_f52a20(void*);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
Unk_239a418_Ref<Unk_f530a0_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100f529d0
void Unk_f529d0(void* a0) {
    Unk_f529d0_Self* self = static_cast<Unk_f529d0_Self*>(a0);
    Unk_f52a20(self);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
}

// 0x7100f530a0
void Unk_f530a0(void* a0, u64 a1, u64 a2) {
    Unk_f530a0_Self* self = static_cast<Unk_f530a0_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    Unk_f530a0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f530a0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f530a0_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_f530a0_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f530a0_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_f530a0_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f530a0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f530a0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f530a0_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_f530a0_Self_2b0_48*>(&p0->field_48)->vf3();
}
