// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c1a380_Self_88;
struct Unk_c1a380_Self_90;
struct Unk_c1a380_Self_98;
struct Unk_c1a380_Self_a0;
struct Unk_c1a380_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_c1a380_Self_88* field_88;
    Unk_c1a380_Self_90* field_90;
    Unk_c1a380_Self_98* field_98;
    Unk_c1a380_Self_a0* field_a0;
    u8 _a8[0x8];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c1a380_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1a380_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1a380_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c1a380_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c1a380_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c1a380_Self, field_b0, 0xb0);
struct Unk_c1a380_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1a380_Self_88_50 {
    virtual void* vf0();
};
struct Unk_c1a380_Self_a0 {
    u64 _0[0xef];
    Unk_c1a380_Self_98* field_778;
};
PKMN_OFFSET_ASSERT(Unk_c1a380_Self_a0, field_778, 0x778);
struct Unk_c1a380_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1a380_Self_98, field_48, 0x48);
struct Unk_c1a380_Self_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c1a380_Self_88, field_50, 0x50);
struct Unk_c1a380_Self_90 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c1a380_Self_90, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_603250(void*, void*);

// 0x7100c1a380
bool Unk_c1a380(void* a0) {
    Unk_c1a380_Self* self = static_cast<Unk_c1a380_Self*>(a0);
    self->field_b0 = 0;
    Unk_c1a380_Self_98* p0 = self->field_a0->field_778;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c1a380_Self_98_48*>(&p0->field_48)->vf2();
    }
    Unk_c1a380_Self_98* p1 = self->field_98;
    self->field_98 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1a380_Self_98_48*>(&p1->field_48)->vf3();
    }
    u32 v0 = self->field_80;
    u32 v1;
    void* p3;
    Unk_c1a380_Self_88_50* p4;
    if (v0 - 2 < 4) {
        v1 = 0;
    } else {
        if (v0 == 1) {
            Unk_c1a380_Self_90* p2 = self->field_90;
            void* r0 = reinterpret_cast<Unk_c1a380_Self_88_50*>(&p2->field_50)->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_239bd80::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p4 = reinterpret_cast<Unk_c1a380_Self_88_50*>(&p2->field_50);
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
            }
            {
                Unk_239a418_Ref<Unk_c1a380_Self_98> l0((self->field_98));
                Unk_603250(p3, &l0);
            }
            return true;
        }
        v1 = v0;
    }
    if (v1 != 0) {
        p3 = nullptr;
    } else {
        Unk_c1a380_Self_88* p5 = self->field_88;
        void* r1 = reinterpret_cast<Unk_c1a380_Self_88_50*>(&p5->field_50)->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_239bd80::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_c1a380_Self_88_50*>(&p5->field_50);
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
        }
    }
    Unk_239a418_Ref<Unk_c1a380_Self_98> l1((self->field_98));
    Unk_603250(p3, &l1);
    return true;
}
