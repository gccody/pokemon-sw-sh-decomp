// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_c41c60_Self_580;
struct Unk_c41c60_Self_5a0;
struct Unk_23db268 : Unk_23f41d0 {
    ~Unk_23db268();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_c41c60_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x8];
    Unk_c41c60_Self_5a0* field_5a0;
    u8 _5a8[0x8];
    u64 field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_23db268, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23db268, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23db268, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23db268, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23db268, field_5b0, 0x5b0);
struct Unk_c41c60_Self_580 {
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
struct Unk_c41c60_Self_5a0 {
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
struct Unk_23db0d8 {
    virtual ~Unk_23db0d8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23db0d8() {}
};
struct Unk_23db118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23db118() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_c434b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_c434b0_Local58 {
    void* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_c434b0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c434b0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c434b0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c434b0_Local58, field_12, 0x12);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_c434b0_Self_68;
struct Unk_c434b0_Self {
    u64 _0[0xd];
    Unk_c434b0_Self_68* field_68;
    u8 _70[0x8];
    Unk_23f6218* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c434b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c434b0_Self, field_78, 0x78);
struct Unk_c434b0_Self_68 {
    u64 _0[0xc];
    Unk_c434b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c434b0_Self_68, field_60, 0x60);
struct Unk_23db1b8 {
    static void* Unk_GetType();
};
extern u64 Unk_27d9488;
Unk_239a418_Ref<void> Unk_c40230(u64, u32);
Unk_239a418_Ref<void> Unk_c40270(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
Unk_239a418_Ref<void> Unk_c40250(void*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100c41c60
Unk_23db268::~Unk_23db268() {
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23db0d8;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_23db118;
    Unk_27d9488 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    if (field_5b0 != 0) {
        field_5a0->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x7100c434b0
void Unk_c434b0(void* a0, u64 a1) {
    Unk_c434b0_Self* self = static_cast<Unk_c434b0_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_c434b0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_c434b0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_23db1b8::Unk_GetType()))) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<u8*>(p1) - 0x50;
        }
    } else {
        p2 = nullptr;
    }
    Unk_239a418_Ref<void> l1 = Unk_c40230(reinterpret_cast<u64>(p2), 0);
    Unk_239a418_Ref<void> l2 = Unk_c40230(reinterpret_cast<u64>(p2), 1);
    {
        Unk_239a418_Ref<void> l3 = Unk_c40270(p2);
        Unk_67d450(static_cast<Unk_239a418*>(l3.m_ptr), &l0, static_cast<Unk_239a418*>(l1.m_ptr));
    }
    {
        Unk_239a418_Ref<void> l4 = Unk_c40250(p2);
        Unk_1311c60_call(static_cast<Unk_1311c60*>(l4.m_ptr), l2.m_ptr,
                         *reinterpret_cast<Unk_239a418*>(l1.m_ptr));
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
    Unk_c434b0_Local58 l5;
    l5.field_10 = 0x101;
    void* p3 = l2.m_ptr;
    l5.field_12 = false;
    l5.field_0 = p3;
    l5.field_8 = 0;
    self->field_78->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l5));
}
