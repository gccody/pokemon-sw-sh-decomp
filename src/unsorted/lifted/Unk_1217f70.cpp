// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115bfa0;
struct Unk_115bfc0;
struct Unk_11b2a40;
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
struct Unk_1217f70_Local28_0 {
    u64 _0[0xa1];
    bool field_508;
    u8 field_509;
};
PKMN_OFFSET_ASSERT(Unk_1217f70_Local28_0, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_1217f70_Local28_0, field_509, 0x509);
struct Unk_1217f70_Self_98;
struct Unk_1217f70_Self {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x13];
    Unk_1217f70_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1217f70_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1217f70_Self, field_98, 0x98);
struct Unk_1217f70_Self_98 {
    u8 _0[0xe1];
    u8 field_e1;
};
PKMN_OFFSET_ASSERT(Unk_1217f70_Self_98, field_e1, 0xe1);
Unk_239a418_Ref<Unk_1217f70_Local28_0> Unk_11f2be0();
void Unk_115bfa0_set(Unk_115bfa0*, bool);
void Unk_115bfc0_set(Unk_115bfc0*, bool);
bool Unk_11b2a40_check(const Unk_11b2a40*);

// 0x7101217f70
void Unk_1217f70(void* a0) {
    Unk_1217f70_Self* self = static_cast<Unk_1217f70_Self*>(a0);
    u8 v0 = self->field_84;
    Unk_1217f70_Local28_0* p0;
    {
        Unk_239a418_Ref<Unk_1217f70_Local28_0> l0 = Unk_11f2be0();
        p0 = l0.m_ptr;
    }
    if (v0 != 0) {
        Unk_115bfa0_set(reinterpret_cast<Unk_115bfa0*>(p0), false);
        Unk_1217f70_Local28_0* p1;
        {
            Unk_239a418_Ref<Unk_1217f70_Local28_0> l1 = Unk_11f2be0();
            p1 = l1.m_ptr;
        }
        Unk_115bfc0_set(reinterpret_cast<Unk_115bfc0*>(p1), false);
    } else {
        Unk_115bfa0_set(reinterpret_cast<Unk_115bfa0*>(p0), true);
        Unk_1217f70_Local28_0* p2;
        {
            Unk_239a418_Ref<Unk_1217f70_Local28_0> l2 = Unk_11f2be0();
            p2 = l2.m_ptr;
        }
        Unk_115bfc0_set(reinterpret_cast<Unk_115bfc0*>(p2), true);
    }
    Unk_1217f70_Local28_0* p4;
    bool v1;
    if (!Unk_11b2a40_check(reinterpret_cast<const Unk_11b2a40*>(self->field_98))) {
        Unk_1217f70_Local28_0* p3;
        {
            Unk_239a418_Ref<Unk_1217f70_Local28_0> l3 = Unk_11f2be0();
            p3 = l3.m_ptr;
        }
        p4 = p3;
        v1 = false;
    } else {
        u8 v2 = self->field_98->field_e1;
        Unk_1217f70_Local28_0* p5;
        {
            Unk_239a418_Ref<Unk_1217f70_Local28_0> l4 = Unk_11f2be0();
            p5 = l4.m_ptr;
        }
        p5->field_509 = v2;
        Unk_1217f70_Local28_0* p6;
        {
            Unk_239a418_Ref<Unk_1217f70_Local28_0> l5 = Unk_11f2be0();
            p6 = l5.m_ptr;
        }
        p4 = p6;
        v1 = true;
    }
    p4->field_508 = v1;
}
