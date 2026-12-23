// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_13e1b80_Local80_18;
struct Unk_13e1b80_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13e1b80_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1b80_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e1b80_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e1b80_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e1b80_Local80, field_18, 0x18);
struct Unk_13e1b80_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13e1b80_Locala0_18;
struct Unk_13e1b80_Locala0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13e1b80_Locala0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e1b80_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13e1b80_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e1b80_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e1b80_Locala0, field_18, 0x18);
struct Unk_13e1b80_Locala0_18_48 {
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
struct Unk_13e1b80_Self_0 {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13e1b80_Self_0, field_a0, 0xa0);
struct Unk_13e1b80_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1b80_Local80_18, field_48, 0x48);
struct Unk_13e1b80_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e1b80_Locala0_18, field_48, 0x48);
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
Unk_13e1b80_Local80 Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
u32 Unk_680d80(void*, u64);
u32 Unk_135a760(void*, u64);
void Unk_67f4c0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e1b80
u64 Unk_13e1b80(void* a0, void* a1) {
    Unk_13e1b80_Local80 l2;
    Unk_13e1b80_Self_0** self = static_cast<Unk_13e1b80_Self_0**>(a0);
    Unk_13e1b80_Self_0* p0 = *self;
    Unk_13e1b80_Local80 l0;
    l0.field_0 = 0x8a6fed730aa33d63;
    l0.field_8 = "WorkName";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    u64 v0;
    u32 r0;
    {
        Unk_13e1b80_Local80 l1 = Unk_680f00(a1, Unk_680c80(a1, &l0));
        v0 = l1.field_0;
        Unk_13e1b80_Local80_18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        Unk_13e1b80_Local80_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        l1.field_0 = 0x138330713b2a90e1;
        l1.field_8 = "Value1";
        l1.field_10 = 6;
        l1.field_18 = nullptr;
        r0 = Unk_680d80(a1, Unk_680c80(a1, &l1));
        Unk_13e1b80_Local80_18* p3 = l1.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p3->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
    l0.field_0 = 0x7f582cc1a8e88281;
    l0.field_8 = "PointName1";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    new (&l2) Unk_13e1b80_Local80(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    Unk_13e1b80_Local80_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x13832d713b2a8bc8;
    l0.field_8 = "Value2";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    u32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13e1b80_Local80_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13e1b80_Locala0 l3;
    l3.field_0 = 0x7f5829c1a8e87d68;
    l3.field_8 = "PointName2";
    l3.field_10 = 0xa;
    l3.field_18 = nullptr;
    new (&l0) Unk_13e1b80_Local80(Unk_680f00(a1, Unk_680c80(a1, &l3)));
    Unk_13e1b80_Locala0_18* p6 = l3.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13e1b80_Locala0_18_48*>(&p6->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p8 =
            Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                 Unk_24ba5a8->field_90)),
                         reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(
                             Unk_24ba4e0->field_1b8));
        u32 r2 = Unk_135a760(p8.m_ptr, v0);
        if (r2 == r0) {
            Unk_67f4c0(p0->field_a0, &l2);
        } else {
            if (r2 == r1) {
                Unk_67f4c0(p0->field_a0, &l0);
            }
        }
    }
    Unk_13e1b80_Local80_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13e1b80_Local80_18* p10 = l2.field_18;
    if (p10 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13e1b80_Local80_18_48*>(&p10->field_48)->vf3();
    l2.field_18 = nullptr;
    return r3;
}
