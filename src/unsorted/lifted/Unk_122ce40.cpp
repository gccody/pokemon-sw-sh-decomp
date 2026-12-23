// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_122ce40_Self_60_50 {
    virtual void* vf0();
};
struct Unk_122ce40_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122ce40_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122ce40_S3;
struct Unk_23a1be8;
struct Unk_122ce40_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0xc7];
    void* field_188;
    Unk_122ce40_S3* field_190;
    Unk_23a1be8* field_198;
};
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_122ce40_S1, field_198, 0x198);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1be8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_48, 0x48);
struct Unk_2423640;
struct Unk_122ce40_S0 {
    u64 _0[0x68];
    Unk_122ce40_S3* field_340;
    u8 _348[0x78];
    Unk_122ce40_S1* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_122ce40_S0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_122ce40_S0, field_3c0, 0x3c0);
struct Unk_122ce40_Self_60;
struct Unk_122ce40_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_122ce40_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122ce40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122ce40_Self, field_60, 0x60);
struct Unk_27ed1b0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27ed1b0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ed1b0_Data, field_8, 0x8);
struct Unk_122ce40_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122ce40_Self_60, field_50, 0x50);
struct Unk_122ce40_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122ce40_S3, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_68f670(void*, u64);
void Unk_1211060(void*);
void Unk_1180300(void*, void*);
Unk_239a418_Ref<void> Unk_1180360(void*);
void Unk_120f7f0(void*);
extern Unk_27ed1b0_Data Unk_27ed1b0 __attribute__((visibility("hidden")));

// 0x710122ce40
void Unk_122ce40(void* a0) {
    Unk_122ce40_Self* self = static_cast<Unk_122ce40_Self*>(a0);
    Unk_122ce40_Self_60_50* p0 =
        reinterpret_cast<Unk_122ce40_Self_60_50*>(&self->field_60->field_50);
    void* r0 = p0->vf0();
    Unk_122ce40_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_122ce40_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_239a418_Ref<Unk_122ce40_S1> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_122ce40_S1>&>(p1->field_3c0));
    void* p3 = self->field_8;
    {
        Unk_239a418_Ref<Unk_122ce40_S3> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_122ce40_S3>&>(p1->field_340));
        p2.m_ptr->field_188 = p3;
        if (p4.m_ptr != nullptr) {
            reinterpret_cast<Unk_122ce40_S4*>(&p4.m_ptr->field_48)->vf2();
        }
        Unk_122ce40_S3* p5 = p2.m_ptr->field_190;
        p2.m_ptr->field_190 = p4.m_ptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_122ce40_S4*>(&p5->field_48)->vf3();
        }
        Unk_Assign(p2.m_ptr->field_198,
                   Unk_239a418_Ref<Unk_23a1be8>(Unk_New().Create<Unk_23a1be8>(
                       static_cast<Unk_239a418_Allocator*>(*&p2.m_ptr->field_188))));
        Unk_68f670(p2.m_ptr->field_198, reinterpret_cast<u64>(p2.m_ptr->field_190));
    }
    p2.m_ptr->field_b8 = Unk_27ed1b0.field_8;
    u64 v0 = Unk_27ed1b0.field_0;
    u64 v1 = Unk_27ed1b0.field_8;
    p2.m_ptr->field_b0 = v0;
    p2.m_ptr->field_c0 = 1;
    Unk_1211060(p2.m_ptr);
    Unk_2423640* r2 =
        Unk_New().Create<Unk_2423640>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    Unk_1180300(p1, Unk_ByValue(Unk_239a418_Ref<Unk_2423640>(r2)));
    {
        Unk_239a418_Ref<void> l0 = Unk_1180360(p1);
        Unk_120f7f0(l0.m_ptr);
    }
}
