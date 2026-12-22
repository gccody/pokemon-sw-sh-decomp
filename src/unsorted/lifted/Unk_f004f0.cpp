// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_f0cc60_Query;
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
struct Unk_f004f0_Self_2c8;
struct Unk_New {
    Unk_f004f0_Self_2c8* Unk_f018d0(void*, void*);
};
struct Unk_f004f0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f004f0_Self {
    u64 _0[0x59];
    Unk_f004f0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_f004f0_Self, field_2c8, 0x2c8);
struct Unk_f004f0_Local30_0;
struct Unk_f004f0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_f004f0_Local30_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f004f0_Self_2c8, field_48, 0x48);
struct Unk_f004f0_Local30_0_60 {
    virtual void* vf0();
};
struct Unk_f004f0_Local30_0 {
    u64 _0[0xc];
    Unk_f004f0_Local30_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f004f0_Local30_0, field_60, 0x60);
struct Unk_23f9b50 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f0cc60_Self_50 {
    virtual void* vf0();
};
struct Unk_f0cc60_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0cc60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0cc60_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f0cc60_S0, field_60, 0x60);
struct Unk_f0cc60_Arg1 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f0cc60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f0cc60_Arg1, field_8, 0x8);
struct Unk_f0cc60_Self_70;
struct Unk_f0cc60_Self_78;
struct Unk_f0cc60_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_f0cc60_Self_70* field_70;
    Unk_f0cc60_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f0cc60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f0cc60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f0cc60_Self, field_78, 0x78);
struct Unk_f0cc60_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0cc60_Self_78, field_48, 0x48);
struct Unk_f0cc60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0cc60_Self_70, field_48, 0x48);
struct Unk_2444b38 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24450e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444b38::Unk_GetType());
        return &type;
    }
};
void* Unk_e7c160(void*);
void Unk_f0cc60(Unk_239a418*, Unk_f0cc60_Query*, bool);

// 0x7100f004f0
u64 Unk_f004f0(void* a0) {
    Unk_f004f0_Self* self = static_cast<Unk_f004f0_Self*>(a0);
    Unk_f004f0_Self_2c8* r0 =
        Unk_New().Unk_f018d0(Unk_e7c160(self), Unk_Temporary(static_cast<Unk_f004f0_Self*>(self)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f004f0_Self_2c8_48*>(&r0->field_48)->vf2();
    }
    Unk_f004f0_Self_2c8* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f004f0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r0;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_f004f0_Local30_0> l0 = r0->vf2();
        Unk_f004f0_Local30_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_f004f0_Local30_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            Unk_239a418_Type* r2 = Unk_23f9b50::Unk_GetType();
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

// 0x7100f0cc60
void Unk_f0cc60(Unk_239a418* a0, Unk_f0cc60_Query* a1, bool a2) {
    Unk_f0cc60_Self* self = reinterpret_cast<Unk_f0cc60_Self*>(a0);
    Unk_f0cc60_Arg1* p1_ = reinterpret_cast<Unk_f0cc60_Arg1*>(a1);
    Unk_f0cc60_Self_50* p0 = reinterpret_cast<Unk_f0cc60_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24450e8::Unk_GetType()) &&
        reinterpret_cast<Unk_f0cc60_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_60 ==
            p1_->field_8) {
        u64* p1 = p1_->field_0;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_f0cc60_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0cc60_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f0cc60_Self_78_48*>(&p2->field_48)->vf3();
        Unk_f0cc60_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f0cc60_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_f0cc60(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<Unk_f0cc60_Query*>(p1_),
                   true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f0cc60_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_f0cc60_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f0cc60_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_f0cc60_Self_70_48*>(&p4->field_48)->vf3();
    Unk_f0cc60_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f0cc60_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_f0cc60(reinterpret_cast<Unk_239a418*>(p5), reinterpret_cast<Unk_f0cc60_Query*>(p1_), true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f0cc60_Self_70_48*>(&p5->field_48)->vf3();
}
