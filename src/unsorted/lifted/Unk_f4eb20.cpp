// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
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
struct Unk_f4eb20_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4eb20_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4eb20_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4eb20_Self_60;
struct Unk_f4eb20_Self_2b0;
struct Unk_f4eb20_Self {
    u64 _0[0xc];
    Unk_f4eb20_Self_60* field_60;
    u8 _68[0x248];
    Unk_f4eb20_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f4eb20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f4eb20_Self, field_2b0, 0x2b0);
struct Unk_f4eb20_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f4eb20_Self_60, field_b0, 0xb0);
struct Unk_f4eb20_Local48_0_60;
struct Unk_f4eb20_Local48_0 {
    u64 _0[0xc];
    Unk_f4eb20_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4eb20_Local48_0, field_60, 0x60);
struct Unk_f4eb20_Self_2b0_2e8;
struct Unk_f4eb20_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f4eb20_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f4eb20_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f4eb20_Self_2b0, field_2e8, 0x2e8);
struct Unk_f4eb20_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4eb20_Local48_0_60, field_48, 0x48);
struct Unk_f4eb20_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4eb20_Self_2b0_2e8, field_48, 0x48);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x600];
};
struct Unk_f4ed20_Self_658;
struct Unk_f4ed20_Self_660;
struct Unk_f4ed20_Self_678;
struct Unk_f4ed20_Self_690;
struct Unk_f4ed20_Self_6a8;
struct Unk_f4ed20_Self_6c0;
struct Unk_f4ed20_Self_6d8;
struct Unk_f4ed20_Self_6f0;
struct Unk_f4ed20_Self_730;
struct Unk_23fe270 : Unk_23f4660 {
    ~Unk_23fe270();
    static void operator delete(void*) {}
    Unk_f4ed20_Self_658* field_658;
    Unk_f4ed20_Self_660* field_660;
    u64 field_668;
    u64 field_670;
    Unk_f4ed20_Self_678* field_678;
    u8 _680[0x10];
    Unk_f4ed20_Self_690* field_690;
    u8 _698[0x10];
    Unk_f4ed20_Self_6a8* field_6a8;
    u8 _6b0[0x10];
    Unk_f4ed20_Self_6c0* field_6c0;
    u8 _6c8[0x10];
    Unk_f4ed20_Self_6d8* field_6d8;
    u8 _6e0[0x10];
    Unk_f4ed20_Self_6f0* field_6f0;
    u8 _6f8[0x38];
    Unk_f4ed20_Self_730* field_730;
};
PKMN_OFFSET_ASSERT(Unk_23fe270, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_730, 0x730);
struct Unk_f4ed20_Self_730_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_6f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_6d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_6c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_6a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_690_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_678_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_658_18_28;
struct Unk_f4ed20_Self_658_18_0;
struct Unk_f4ed20_Self_658_18 {
    Unk_f4ed20_Self_658_18_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 field_28[0x178];
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18, field_28, 0x28);
struct Unk_f4ed20_Self_658_18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4ed20_Self_660 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f4ed20_Self_730 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_730, field_48, 0x48);
struct Unk_f4ed20_Self_6f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_6f0, field_48, 0x48);
struct Unk_f4ed20_Self_6d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_6d8, field_48, 0x48);
struct Unk_f4ed20_Self_6c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_6c0, field_48, 0x48);
struct Unk_f4ed20_Self_6a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_6a8, field_48, 0x48);
struct Unk_f4ed20_Self_690 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_690, field_48, 0x48);
struct Unk_f4ed20_Self_678 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_678, field_48, 0x48);
struct Unk_f4ed20_Self_658_18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658_18_0, field_48, 0x48);
struct Unk_f4ed20_Self_658 {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f4ed20_Self_658, field_18, 0x18);
struct Unk_23bf428 {
    virtual ~Unk_23bf428();
    virtual void vf2();
    Unk_23bf428() {}
};
Unk_239a418_Ref<Unk_f4eb20_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100f4eb20
void Unk_f4eb20(void* a0, u64 a1, u64 a2) {
    Unk_f4eb20_Self* self = static_cast<Unk_f4eb20_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    Unk_f4eb20_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4eb20_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f4eb20_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_f4eb20_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f4eb20_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_f4eb20_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4eb20_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4eb20_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f4eb20_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_f4eb20_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100f4ed20
Unk_23fe270::~Unk_23fe270() {
    Unk_f4ed20_Self_730* p0 = field_730;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_730_48*>(&p0->field_48)->vf3();
        field_730 = nullptr;
    }
    Unk_f4ed20_Self_6f0* p1 = field_6f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_6f0_48*>(&p1->field_48)->vf3();
        field_6f0 = nullptr;
    }
    Unk_f4ed20_Self_6d8* p2 = field_6d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_6d8_48*>(&p2->field_48)->vf3();
        field_6d8 = nullptr;
    }
    Unk_f4ed20_Self_6c0* p3 = field_6c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_6c0_48*>(&p3->field_48)->vf3();
        field_6c0 = nullptr;
    }
    Unk_f4ed20_Self_6a8* p4 = field_6a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_6a8_48*>(&p4->field_48)->vf3();
        field_6a8 = nullptr;
    }
    Unk_f4ed20_Self_690* p5 = field_690;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_690_48*>(&p5->field_48)->vf3();
        field_690 = nullptr;
    }
    Unk_f4ed20_Self_678* p6 = field_678;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f4ed20_Self_678_48*>(&p6->field_48)->vf3();
        field_678 = nullptr;
    }
    Unk_f4ed20_Self_658* p7 = field_658;
    field_658 = nullptr;
    if (p7 != nullptr) {
        u64 v0 = field_668;
        if (v0 >= 0x1a0) {
            Unk_f4ed20_Self_658_18* p8 = reinterpret_cast<Unk_f4ed20_Self_658_18*>(p7->field_18);
            u64 v1 = 0;
            do {
                u64 v2 = p8->field_10;
                new (reinterpret_cast<u8*>(
                         reinterpret_cast<Unk_f4ed20_Self_658_18_28*>(p8->field_28)) -
                     0x40) Unk_23bf428;
                if (v2 != 0) {
                    p8->field_18 = 0;
                    p8->field_20 = 0;
                    p8->field_8 = 0;
                    p8->field_10 = 0;
                    reinterpret_cast<void (*)(void*)>(v2)(
                        reinterpret_cast<Unk_f4ed20_Self_658_18_28*>(p8->field_28));
                }
                Unk_f4ed20_Self_658_18_0* p9 = p8->field_0;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_f4ed20_Self_658_18_0_48*>(&p9->field_48)->vf3();
                    p8->field_0 = nullptr;
                }
                p8 = p8 + 1;
                v1 = v1 + 1;
            } while (v1 < v0 / 0x1a0);
        }
        field_660->vf3(p7, field_668, field_670);
    }
}
