// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b89f90_Self_f8;
struct Unk_b89f90_Self {
    u64 _0[0x1f];
    Unk_b89f90_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_b89f90_Self, field_f8, 0xf8);
struct Unk_b89f90_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_b9e3a0_Self_118;
struct Unk_b9e3a0_Self {
    u64 _0[0x23];
    Unk_b9e3a0_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_b9e3a0_Self, field_118, 0x118);
struct Unk_b9e3a0_Self_118 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b9e3a0_Self_118, field_58, 0x58);
struct Unk_ba2ad0_Self_2c8;
struct Unk_New {
    Unk_ba2ad0_Self_2c8* Unk_ba43c0(void*, void*);
};
struct Unk_ba2ad0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ba2ad0_Self {
    u64 _0[0x59];
    Unk_ba2ad0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_ba2ad0_Self, field_2c8, 0x2c8);
struct Unk_ba2ad0_Local30_0;
struct Unk_ba2ad0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_ba2ad0_Local30_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba2ad0_Self_2c8, field_48, 0x48);
struct Unk_ba2ad0_Local30_0_60 {
    virtual void* vf0();
};
struct Unk_ba2ad0_Local30_0 {
    u64 _0[0xc];
    Unk_ba2ad0_Local30_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ba2ad0_Local30_0, field_60, 0x60);
struct Unk_23d2f58 {
    static Unk_239a418_Type* Unk_GetType();
};
void* Unk_e7c160(void*);

// 0x7100b89f90
Unk_239a418_Ref<Unk_239a418> Unk_b89f90(void* a0) {
    Unk_b89f90_Self* self = static_cast<Unk_b89f90_Self*>(a0);
    Unk_b89f90_Self_f8* p0 = self->field_f8;
    if (p0 != nullptr) {
        return p0->vf2();
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100b9e3a0
Unk_239a418_Ref<Unk_239a418> Unk_b9e3a0(void* a0) {
    Unk_b9e3a0_Self* self = static_cast<Unk_b9e3a0_Self*>(a0);
    Unk_b9e3a0_Self_118* p0 = self->field_118;
    if (p0 != nullptr) {
        return Unk_239a418_Ref<void>(p0->field_58);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100ba2ad0
u64 Unk_ba2ad0(void* a0) {
    Unk_ba2ad0_Self* self = static_cast<Unk_ba2ad0_Self*>(a0);
    Unk_ba2ad0_Self_2c8* r0 =
        Unk_New().Unk_ba43c0(Unk_e7c160(self), Unk_Temporary(static_cast<Unk_ba2ad0_Self*>(self)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ba2ad0_Self_2c8_48*>(&r0->field_48)->vf2();
    }
    Unk_ba2ad0_Self_2c8* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ba2ad0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r0;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_ba2ad0_Local30_0> l0 = r0->vf2();
        Unk_ba2ad0_Local30_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_ba2ad0_Local30_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            Unk_239a418_Type* r2 = Unk_23d2f58::Unk_GetType();
            if (r1 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p2) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}
