// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_e807f0;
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
struct Unk_1310480_Arg2_40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1310480_Arg2_40_0;
struct Unk_1310480_Arg2 {
    u64 _0[0x8];
    Unk_1310480_Arg2_40_0** field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1310480_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1310480_Arg2, field_48, 0x48);
struct Unk_1310480_Arg2_40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1310480_Arg2_40_0, field_48, 0x48);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x520];
};
struct Unk_131a850_Self_580;
struct Unk_131a850_Self_700;
struct Unk_242f978 : Unk_23f41d0 {
    ~Unk_242f978();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_131a850_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x168];
    Unk_131a850_Self_700* field_700;
};
PKMN_OFFSET_ASSERT(Unk_242f978, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_242f978, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_242f978, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_242f978, field_700, 0x700);
struct Unk_131a850_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131a850_Self_580 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_131a850_Self_700 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131a850_Self_700, field_48, 0x48);
struct Unk_242fac0 {
    virtual ~Unk_242fac0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_242fac0() {}
};
struct Unk_242fb00 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_242fb00() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_131da40_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_131da40_Self, field_100, 0x100);
struct Unk_131daa0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_131daa0_Self, field_100, 0x100);
struct Unk_131dc00_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131dc00_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131dc00_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131dc00_Self_60;
struct Unk_131dc00_Self_2b0;
struct Unk_131dc00_Self {
    u64 _0[0xc];
    Unk_131dc00_Self_60* field_60;
    u8 _68[0x248];
    Unk_131dc00_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_131dc00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_131dc00_Self, field_2b0, 0x2b0);
struct Unk_131dc00_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_131dc00_Self_60, field_b0, 0xb0);
struct Unk_131dc00_Local48_0_60;
struct Unk_131dc00_Local48_0 {
    u64 _0[0xc];
    Unk_131dc00_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_131dc00_Local48_0, field_60, 0x60);
struct Unk_131dc00_Self_2b0_2e8;
struct Unk_131dc00_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_131dc00_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_131dc00_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_131dc00_Self_2b0, field_2e8, 0x2e8);
struct Unk_131dc00_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131dc00_Local48_0_60, field_48, 0x48);
struct Unk_131dc00_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131dc00_Self_2b0_2e8, field_48, 0x48);
extern u64 Unk_27ef318;
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
Unk_239a418_Ref<Unk_131dc00_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7101310480
u64 Unk_1310480(void* a0, u64 a1, void* a2) {
    Unk_1310480_Arg2* p2_ = static_cast<Unk_1310480_Arg2*>(a2);
    u64 v0 = p2_->field_48;
    u64 v4;
    if (v0 != 0) {
        Unk_1310480_Arg2_40_0** p0 = p2_->field_40;
        Unk_1310480_Arg2_40_0** p1 = p0;
        u64 v1 = v0;
        u64 v3;
        do {
            Unk_1310480_Arg2_40_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                u64 r0 = reinterpret_cast<Unk_1310480_Arg2_40_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
                v3 = r0;
            } else {
                v3 = 0;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
        v4 = v3;
    } else {
        v4 = reinterpret_cast<u64>(a0);
    }
    p2_->field_48 = 0;
    return v4;
}

// 0x710131a850
Unk_242f978::~Unk_242f978() {
    Unk_131a850_Self_700* p0 = field_700;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_131a850_Self_700_48*>(&p0->field_48)->vf3();
        field_700 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_242fac0;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_242fb00;
    Unk_27ef318 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x710131da40
void Unk_131da40(void* a0) {
    Unk_131da40_Self* self = static_cast<Unk_131da40_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x81a47cc98377713f;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
}

// 0x710131daa0
void Unk_131daa0(void* a0) {
    Unk_131daa0_Self* self = static_cast<Unk_131daa0_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x81a47cc98377713f;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
}

// 0x710131dc00
void Unk_131dc00(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_131dc00_Self* self = static_cast<Unk_131dc00_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a3;
    l1 = a2;
    Unk_131dc00_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_131dc00_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_131dc00_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_131dc00_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, a1);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_131dc00_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_131dc00_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_131dc00_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_131dc00_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_131dc00_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_131dc00_Self_2b0_48*>(&p0->field_48)->vf3();
}
