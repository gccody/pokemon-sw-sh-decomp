// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e7c1f0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14e14e0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e14e0_Local38__0_50 {
    virtual void* vf0();
};
struct Unk_14e14e0_Local38;
struct Unk_14e14e0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14e14e0_Local38 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_S0, field_48, 0x48);
struct Unk_14e14e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e14e0_Self_10;
struct Unk_14e14e0_Self_18;
struct Unk_14e14e0_Self {
    u64 _0[0x2];
    Unk_14e14e0_Self_10* field_10;
    Unk_14e14e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e14e0_Self, field_18, 0x18);
struct Unk_14e14e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e14e0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xb8];
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14e14e0_Self_10, field_108, 0x108);
struct Unk_14e14e0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_S1, field_10, 0x10);
struct Unk_14e14e0_Local38 {
    Unk_14e14e0_Local38() {}
    Unk_14e14e0_Local38(const Unk_14e14e0_Local38&);
    Unk_14e14e0_Self_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_Local38, field_0, 0x0);
struct Unk_14e14e0_Local38__0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_Local38__0, field_50, 0x50);
struct Unk_14e14e0_S2 {
    u64 _0[0x9];
    Unk_14e14e0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_S2, field_48, 0x48);
struct Unk_14e14e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e14e0_Self_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_14e14e0_Local38__0> Unk_672980(u64);
bool Unk_e7c1f0_check(const Unk_e7c1f0*);

// 0x71014e14e0
bool Unk_14e14e0(void* a0) {
    Unk_14e14e0_Self* self = static_cast<Unk_14e14e0_Self*>(a0);
    Unk_14e14e0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e14e0_Self_10_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_108;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14e14e0_Self_10_48*>(&p0->field_48)->vf3();
    }
    bool v1;
    if (v0 == 0) {
        v1 = false;
    } else {
        Unk_14e14e0_Self_10* p1 = self->field_10;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14e14e0_Self_10_48*>(&p1->field_48)->vf2();
        }
        bool v2;
        Unk_14e14e0_S0* p3;
        {
            Unk_239a418_Ref<Unk_14e14e0_Local38__0> l0 = Unk_672980(reinterpret_cast<u64>(p1));
            Unk_14e14e0_Local38__0_50* p2 =
                reinterpret_cast<Unk_14e14e0_Local38__0_50*>(&l0.m_ptr->field_50);
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
                v2 = true;
                p3 = nullptr;
            } else {
                reinterpret_cast<void (*)(u64)>(
                    reinterpret_cast<Unk_14e14e0_S2*>(reinterpret_cast<u8*>(p2) - 0x50)
                        ->field_48->field_10)(
                    reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50) + 0x48);
                v2 = false;
                p3 = reinterpret_cast<Unk_14e14e0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14e14e0_Self_10_48*>(&p1->field_48)->vf3();
        }
        if (!v2) {
            Unk_14e14e0_Local38 l1 = p3->vf2();
            Unk_14e14e0_Self_18* p4 = self->field_18;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_14e14e0_Self_18_48*>(&p4->field_48)->vf3();
                self->field_18 = nullptr;
            }
            self->field_18 = l1.field_0;
            bool r1 = Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(p3));
            reinterpret_cast<Unk_14e14e0_S3*>(&p3->field_48)->vf3();
            v1 = r1;
        } else {
            v1 = false;
        }
    }
    return v1;
}
