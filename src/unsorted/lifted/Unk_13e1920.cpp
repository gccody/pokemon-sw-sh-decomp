// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_13e1920_Local70_18;
struct Unk_13e1920_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13e1920_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1920_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e1920_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e1920_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e1920_Local70, field_18, 0x18);
struct Unk_13e1920_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13e1920_Local90_18;
struct Unk_13e1920_Local90 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13e1920_Local90_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1920_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e1920_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e1920_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e1920_Local90, field_18, 0x18);
struct Unk_13e1920_Local90_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_13e1920_Self_0 {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13e1920_Self_0, field_a0, 0xa0);
struct Unk_13e1920_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1920_Local70_18, field_48, 0x48);
struct Unk_13e1920_Local90_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1920_Local90_18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
Unk_13e1920_Local70 Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_67f4c0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e1920
u64 Unk_13e1920(void* a0, void* a1) {
    Unk_13e1920_Local70 l2;
    Unk_13e1920_Self_0** self = static_cast<Unk_13e1920_Self_0**>(a0);
    Unk_13e1920_Self_0* p0 = *self;
    Unk_13e1920_Local70 l0;
    l0.field_0 = 0xab532a0ca352d074;
    l0.field_8 = "FlagName";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    u64 v0;
    {
        Unk_13e1920_Local70 l1 = Unk_680f00(a1, Unk_680c80(a1, &l0));
        v0 = l1.field_0;
        Unk_13e1920_Local70_18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13e1920_Local70_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    Unk_13e1920_Local70_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13e1920_Local70_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xfa2cf0143c7737ea;
    l0.field_8 = "TruePointName";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    new (&l2) Unk_13e1920_Local70(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    Unk_13e1920_Local70_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13e1920_Local70_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13e1920_Local90 l3;
    l3.field_0 = 0x6299a6251d3600ed;
    l3.field_8 = "FalsePointName";
    l3.field_10 = 0xe;
    l3.field_18 = nullptr;
    new (&l0) Unk_13e1920_Local70(Unk_680f00(a1, Unk_680c80(a1, &l3)));
    Unk_13e1920_Local90_18* p4 = l3.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13e1920_Local90_18_48*>(&p4->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p6 =
            Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                 Unk_24ba5a8->field_90)),
                         reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(
                             Unk_24ba4e0->field_1b8));
        bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p6.m_ptr), v0);
        void* p7 = p0->field_a0;
        if (r0) {
            Unk_67f4c0(p7, &l2);
        } else {
            Unk_67f4c0(p7, &l0);
        }
    }
    Unk_13e1920_Local70_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_13e1920_Local70_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13e1920_Local70_18* p9 = l2.field_18;
    if (p9 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_13e1920_Local70_18_48*>(&p9->field_48)->vf3();
    l2.field_18 = nullptr;
    return r1;
}
