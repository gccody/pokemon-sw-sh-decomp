// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_113f1c0;
struct Unk_1165020;
struct Unk_1179ec0;
struct Unk_1179ed0;
struct Unk_1179ef0;
struct Unk_1179f00;
struct Unk_11b9f00;
struct Unk_11ba640;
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
struct Unk_122daf0_Self_60_50 {
    virtual void* vf0();
};
struct Unk_122daf0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122daf0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122daf0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122daf0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122daf0_S7;
struct Unk_122daf0_S5;
struct Unk_122daf0_S1;
struct Unk_122daf0_S3;
struct Unk_122daf0_S0 {
    u64 _0[0x6d];
    Unk_122daf0_S7* field_368;
    u8 _370[0x30];
    Unk_122daf0_S5* field_3a0;
    Unk_122daf0_S1* field_3a8;
    u8 _3b0[0x20];
    Unk_122daf0_S3* field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_S0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_122daf0_S0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_122daf0_S0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_122daf0_S0, field_3d0, 0x3d0);
struct Unk_122daf0_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_Self_60, field_50, 0x50);
struct Unk_122daf0_Self {
    u64 _0[0xc];
    Unk_122daf0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_Self, field_60, 0x60);
struct Unk_122daf0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_S1, field_48, 0x48);
struct Unk_122daf0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_S3, field_48, 0x48);
struct Unk_122daf0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_S5, field_48, 0x48);
struct Unk_122daf0_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122daf0_S7, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_117faf0(void*);
void Unk_113f1c0_set(Unk_113f1c0*, bool);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
void Unk_11ba640_call(const Unk_11ba640*, u64);
u64 Unk_1179ef0_getField60(const Unk_1179ef0*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
void Unk_1165020_set(Unk_1165020*, bool);
void Unk_11b9f00_set(Unk_11b9f00*, u64, u32);
u32 Unk_1179f00_getField68(const Unk_1179f00*);

// 0x710122daf0
void Unk_122daf0(void* a0) {
    Unk_122daf0_Self* self = static_cast<Unk_122daf0_Self*>(a0);
    Unk_122daf0_Self_60_50* p0 =
        reinterpret_cast<Unk_122daf0_Self_60_50*>(&self->field_60->field_50);
    void* r0 = p0->vf0();
    Unk_122daf0_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_122daf0_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    {
        Unk_239a418_Ref<Unk_122daf0_S1> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_122daf0_S1>&>(p1->field_3a8));
        {
            Unk_239a418_Ref<void> l0 = Unk_117faf0(p1);
            Unk_113f1c0_set(reinterpret_cast<Unk_113f1c0*>(p2.m_ptr),
                            Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(l0.m_ptr)));
        }
    }
    {
        Unk_239a418_Ref<Unk_122daf0_S3> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_122daf0_S3>&>(p1->field_3d0));
        {
            Unk_239a418_Ref<void> l1 = Unk_117faf0(p1);
            Unk_11ba640_call(reinterpret_cast<const Unk_11ba640*>(p3.m_ptr),
                             Unk_1179ef0_getField60(static_cast<const Unk_1179ef0*>(l1.m_ptr)));
        }
    }
    {
        Unk_239a418_Ref<Unk_122daf0_S5> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_122daf0_S5>&>(p1->field_3a0));
        {
            Unk_239a418_Ref<void> l2 = Unk_117faf0(p1);
            if (Unk_1179ec0_getField58(static_cast<const Unk_1179ec0*>(l2.m_ptr))) {
                Unk_1165020_set(reinterpret_cast<Unk_1165020*>(p4.m_ptr), true);
            } else {
                Unk_239a418_Ref<void> l3 = Unk_117faf0(p1);
                Unk_1165020_set(reinterpret_cast<Unk_1165020*>(p4.m_ptr),
                                !Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(l3.m_ptr)));
            }
        }
    }
    Unk_239a418_Ref<Unk_122daf0_S7> p5(
        reinterpret_cast<const Unk_239a418_Ref<Unk_122daf0_S7>&>(p1->field_368));
    {
        Unk_239a418_Ref<void> l4 = Unk_117faf0(p1);
        u64 r1 = Unk_1179ef0_getField60(static_cast<const Unk_1179ef0*>(l4.m_ptr));
        Unk_239a418_Ref<void> l5 = Unk_117faf0(p1);
        Unk_11b9f00_set(reinterpret_cast<Unk_11b9f00*>(p5.m_ptr), r1,
                        Unk_1179f00_getField68(static_cast<const Unk_1179f00*>(l5.m_ptr)));
    }
}
