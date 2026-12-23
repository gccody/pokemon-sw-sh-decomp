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
struct Unk_239a418_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_As(void* object) {
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = static_cast<Unk_239a418_Typed*>(object)->vf0();
    Unk_239a418_Type* kind = GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<T*>(static_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_15298a0_Self_50 {
    virtual void* vf0();
};
struct Unk_15298a0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15298a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15298a0_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_15298a0_S0, field_81, 0x81);
struct Unk_15298a0_Self_70;
struct Unk_15298a0_Self_78;
struct Unk_15298a0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_15298a0_Self_70* field_70;
    Unk_15298a0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15298a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15298a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15298a0_Self, field_78, 0x78);
struct Unk_15298a0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15298a0_Self_78, field_48, 0x48);
struct Unk_15298a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15298a0_Self_70, field_48, 0x48);
struct Unk_152efa0_Self_50 {
    virtual void* vf0();
};
struct Unk_152efa0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152efa0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152efa0_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_152efa0_S0, field_81, 0x81);
struct Unk_152efa0_Self_70;
struct Unk_152efa0_Self_78;
struct Unk_152efa0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_152efa0_Self_70* field_70;
    Unk_152efa0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_152efa0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_152efa0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_152efa0_Self, field_78, 0x78);
struct Unk_152efa0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152efa0_Self_78, field_48, 0x48);
struct Unk_152efa0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152efa0_Self_70, field_48, 0x48);
struct Unk_1539b10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1539b10_S0 {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1539b10_S0, field_90, 0x90);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_1539b10_Self_68;
struct Unk_1539b10_Self {
    u64 _0[0xd];
    Unk_1539b10_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1539b10_Self, field_68, 0x68);
struct Unk_1539b10_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1539b10_Self_68, field_48, 0x48);
struct Unk_1539b10_Local40_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1539b10_Local40_0, field_60, 0x60);
struct Unk_2449338 {
    static Unk_239a418_Type* Unk_GetType();
};
void* Unk_e86260();
void Unk_15298a0(Unk_239a418*, void*, bool);
void Unk_152efa0(Unk_239a418*, void*, bool);
Unk_239a418_Ref<Unk_1539b10_Local40_0> Unk_1539bf0(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71015298a0
void Unk_15298a0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_15298a0_Self* self = reinterpret_cast<Unk_15298a0_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_15298a0_Self_50* p0 = reinterpret_cast<Unk_15298a0_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_15298a0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_15298a0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_15298a0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_15298a0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_15298a0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_15298a0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_15298a0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_15298a0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_15298a0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15298a0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_15298a0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_15298a0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_15298a0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_15298a0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15298a0_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x710152efa0
void Unk_152efa0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_152efa0_Self* self = reinterpret_cast<Unk_152efa0_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_152efa0_Self_50* p0 = reinterpret_cast<Unk_152efa0_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_152efa0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_152efa0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_152efa0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_152efa0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_152efa0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_152efa0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_152efa0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_152efa0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_152efa0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_152efa0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_152efa0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_152efa0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_152efa0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_152efa0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_152efa0_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x7101539b10
void Unk_1539b10(void* a0, u64 a1) {
    Unk_1539b10_Self* self = static_cast<Unk_1539b10_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_1539b10_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1539b10_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_1539b10_Local40_0> l1 = Unk_1539bf0(p0, &l0);
        Unk_1539b10_Local40_0* p1 = l1.m_ptr;
        void* p3;
        if (p1 != nullptr) {
            void* p2 = p1->field_60;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_1539b10_S0* p4 = Unk_As<Unk_1539b10_S0, Unk_2449338::Unk_GetType>(p3);
        p4->field_90 = a1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1539b10_Self_68_48*>(&p0->field_48)->vf3();
}
