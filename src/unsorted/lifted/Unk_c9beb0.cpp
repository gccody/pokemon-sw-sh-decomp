// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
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
struct Unk_c9beb0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_c9beb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Arg1, field_20, 0x20);
struct Unk_c9beb0_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u16 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_c9beb0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c9beb0_Self, field_d0, 0xd0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_c9c520_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c9c520_Arg1_0;
struct Unk_23e0cb0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_c9c520_Arg1_0* field_70;
    u8 _78[0x98];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23e0cb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0cb0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e0cb0, field_110, 0x110);
struct Unk_c9c520_Arg1_0 {
    u64 _0[0x14];
    u8 field_a0[0x10];
    u8 field_b0[0x148];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_c9c520_Arg1_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c9c520_Arg1_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9c520_Arg1_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_c9c520_Arg1_0, field_208, 0x208);
struct Unk_c9c520_Arg2_0 {
    u64 _0[0x16];
    u8 field_b0[0xf0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_c9c520_Arg2_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9c520_Arg2_0, field_1a0, 0x1a0);
struct Unk_c9ee70_Local40;
struct Unk_5cfad0_Literal {
    Unk_c9ee70_Local40 Unk_5cfad0() const;
};
struct Unk_c9ee70_Local40_18;
struct Unk_c9ee70_Local40 {
    u64 _0[0x3];
    Unk_c9ee70_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c9ee70_Local40, field_18, 0x18);
struct Unk_c9ee70_Self_70 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
};
struct Unk_c9ee70_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c9ee70_Self {
    u64 _0[0xe];
    Unk_c9ee70_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c9ee70_Self, field_70, 0x70);
struct Unk_c9ee70_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c9ee70_Local40_18, field_48, 0x48);
struct Unk_c9f940_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_c9f940_Self_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Self_b0_0, field_50, 0x50);
struct Unk_c9f940_Self {
    u64 _0[0x16];
    Unk_c9f940_Self_b0_0** field_b0;
    Unk_c9f940_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9f940_Self, field_b8, 0xb8);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea168 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
};
void Unk_ca2440(void*, void*, void*, void*, u32, bool, bool, bool, bool);
extern Unk_5cfad0_Literal Unk_23e0a38 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23e0a20 __attribute__((visibility("hidden")));

// 0x7100c9beb0
void Unk_c9beb0(void* a0, void* a1) {
    Unk_c9beb0_Self* self = static_cast<Unk_c9beb0_Self*>(a0);
    Unk_c9beb0_Arg1* p1_ = static_cast<Unk_c9beb0_Arg1*>(a1);
    u16 v0 = self->field_d0;
    u64 v1 = self->field_b8;
    p1_->field_18 = self->field_c8;
    p1_->field_8 = v1;
    p1_->field_0 = self->field_b0;
    u64 v2 = self->field_c0;
    p1_->field_20 = v0;
    p1_->field_10 = v2;
}

// 0x7100c9c520
void Unk_c9c520(void*, void* a1, void* a2) {
    Unk_c9c520_Arg1_0** p1_ = static_cast<Unk_c9c520_Arg1_0**>(a1);
    Unk_c9c520_Arg2_0** p2_ = static_cast<Unk_c9c520_Arg2_0**>(a2);
    Unk_c9c520_Arg1_0* p0 = *p1_;
    void* p1 = p0->field_1f8;
    Unk_23e0cb0* p3;
    if (p1 != nullptr) {
        Unk_23e0cb0* r0 = Unk_New().Create<Unk_23e0cb0>(static_cast<Unk_239a418_Allocator*>(p1));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_c9c520_Local48_0_48*>(&r0->field_48)->vf2();
        }
        r0->field_70 = p0;
        r0->vf7();
        void* p2 = p0->field_208;
        {
            Unk_239a418_Ref<Unk_23e0cb0> l0((r0));
            Unk_13ca950_Insert(&p0->field_208, p2, &l0);
        }
        reinterpret_cast<Unk_c9c520_Local48_0_48*>(&r0->field_48)->vf3();
        p3 = r0;
    } else {
        p3 = nullptr;
    }
    Unk_c9c520_Arg1_0* p4 = *p1_;
    Unk_ca2440(p3, p4->field_b0, p4->field_a0, (*p2_)->field_b0, 0, 1, 0, 0, 0);
    p3->field_110 = (*p2_)->field_1a0;
}

// 0x7100c9ee70
Unk_c9ee70_Self* Unk_c9ee70(void* a0, u32 a1) {
    Unk_c9ee70_Self* self = static_cast<Unk_c9ee70_Self*>(a0);
    Unk_c9ee70_Self_70* p0 = self->field_70;
    Unk_c9ee70_Local40 l0;
    switch (a1) {
        case 0: {
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a38)->Unk_5cfad0());
            p0->vf50(&l0, 5);
            Unk_c9ee70_Local40_18* p1 = l0.field_18;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p1->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 5);
            break;
        }
        case 1: {
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a38)->Unk_5cfad0());
            p0->vf50(&l0, 1);
            Unk_c9ee70_Local40_18* p2 = l0.field_18;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p2->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 5);
            break;
        }
        default:
            return self;
        case 2: {
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a38)->Unk_5cfad0());
            p0->vf50(&l0, 5);
            Unk_c9ee70_Local40_18* p3 = l0.field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p3->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 1);
            break;
        }
        case 3: {
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a38)->Unk_5cfad0());
            p0->vf50(&l0, 6);
            Unk_c9ee70_Local40_18* p4 = l0.field_18;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 6);
            break;
        }
        case 4: {
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a38)->Unk_5cfad0());
            p0->vf50(&l0, 7);
            Unk_c9ee70_Local40_18* p5 = l0.field_18;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p5->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 7);
            break;
        }
        case 5: {
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a38)->Unk_5cfad0());
            p0->vf50(&l0, 4);
            Unk_c9ee70_Local40_18* p6 = l0.field_18;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p6->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            new (&l0) Unk_c9ee70_Local40((&Unk_23e0a20)->Unk_5cfad0());
            p0->vf50(&l0, 4);
            break;
        }
    }
    Unk_c9ee70_Local40_18* p7 = l0.field_18;
    if (p7 == nullptr) {
        return nullptr;
    }
    u64 r0 = reinterpret_cast<Unk_c9ee70_Local40_18_48*>(&p7->field_48)->vf3();
    l0.field_18 = nullptr;
    return reinterpret_cast<Unk_c9ee70_Self*>(r0);
}

// 0x7100c9f940
u64 Unk_c9f940(Unk_c9f940_Manager* a0, const Unk_c9f940_Tag& a1) {
    Unk_c9f940_Self* self = reinterpret_cast<Unk_c9f940_Self*>(a0);
    Unk_c9f940_Self_b0_0** p0 = self->field_b0;
    Unk_c9f940_Self_b0_0** p1 = self->field_b8;
    Unk_c9f940_Self_b0_0** p2 = p0;
    Unk_c9f940_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_c9f940_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ea168::Unk_GetType())) {
            p2 = p2 + 1;
        } else {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}
