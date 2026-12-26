// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23f6218_Mode;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_150d550_Local68_0;
struct Unk_150d550_Local68 {
    Unk_150d550_Local68_0* field_0;
    u64 field_8;
    u16 field_10;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_150d550_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_150d550_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_150d550_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_150d550_Local68, field_12, 0x12);
struct Unk_150d550_Self_60_60_4f8;
struct Unk_150d550_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_150d550_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_60_60, field_4f8, 0x4f8);
struct Unk_150d550_Locala8__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150d550_Self_90_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150d550_Self_90_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150d550_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150d550_Self_68_60 {
    virtual void* vf0();
};
struct Unk_150d550_Locala8 {
    u64 _0[0x8];
};
struct Unk_150d550_S0 {
    u64 _0[0x11];
    struct {
        u8 field_88[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_150d550_S0, field_88, 0x88);
struct Unk_150d550_Self_88 {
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
    virtual void vf17(void*, void*);
    u8 _8[0x5d0];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_88, field_5d8, 0x5d8);
struct Unk_150d550_Self_60 {
    u64 _0[0xc];
    Unk_150d550_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_60, field_60, 0x60);
struct Unk_150d550_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_150d550_Locala8__0_60;
struct Unk_150d550_Locala8__0 {
    u64 _0[0xc];
    Unk_150d550_Locala8__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Locala8__0, field_60, 0x60);
struct Unk_150d550_Self_90_2b0;
struct Unk_150d550_Self_90 {
    u64 _0[0x56];
    Unk_150d550_Self_90_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_90, field_2b0, 0x2b0);
struct Unk_150d550_Self_90_2b0_2e8;
struct Unk_150d550_Self_90_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_150d550_Self_90_2b0_2e8* field_2e8;
    Unk_150d550_Local68_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_90_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_150d550_Self_90_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_150d550_Self_90_2b0, field_2f0, 0x2f0);
struct Unk_150d550_Self_68;
struct Unk_150d550_Self {
    u64 _0[0xc];
    Unk_150d550_Self_60* field_60;
    Unk_150d550_Self_68* field_68;
    u8 _70[0x18];
    Unk_150d550_Self_88* field_88;
    Unk_150d550_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_150d550_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_150d550_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_150d550_Self, field_90, 0x90);
struct Unk_150d550_Self_68 {
    u64 _0[0xc];
    Unk_150d550_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_68, field_60, 0x60);
struct Unk_150d550_Locala8__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Locala8__0_60, field_48, 0x48);
struct Unk_150d550_Self_90_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Self_90_2b0_2e8, field_48, 0x48);
struct Unk_150d550_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150d550_Local68_0, field_48, 0x48);
struct Unk_2446950 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_150feb0_Arg1;
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_150feb0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_150feb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_2447148 {
    Unk_2447148();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2447268_0 {
    virtual ~Unk_2447268_0();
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
struct Unk_2447268_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2447268_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2447268 : Unk_2447268_0, Unk_2447268_48, Unk_2447268_50 {
    ~Unk_2447268();
    Unk_2447268() {}
};
Unk_239a418_Ref<Unk_150d550_Locala8__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710150d550
void Unk_150d550(void* a0, u64 a1) {
    Unk_150d550_Self* self = static_cast<Unk_150d550_Self*>(a0);
    u64 l1;
    Unk_150d550_Local68 l0;
    l0.field_10 = 0x101;
    l1 = a1;
    l0.field_0 = nullptr;
    l0.field_8 = 0;
    l0.field_12 = 1;
    Unk_150d550_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_150d550_Locala8__0_60* p4;
    {
        Unk_239a418_Ref<Unk_150d550_Locala8__0> l2 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l2.m_ptr->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_150d550_Locala8__0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_150d550_Self_90_2b0* p5 = self->field_90->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_150d550_Self_90_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_150d550_Self_90_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_150d550_Self_90_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, nullptr);
    }
    Unk_150d550_Self_88* p7 = self->field_88;
    Unk_150d550_Self_90* p8 = self->field_90;
    void* p9 = p7->field_5d8;
    Unk_150d550_Self_90_2b0* p10 = p8->field_2b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p10->field_48)->vf2();
    }
    Unk_150d550_Local68_0* p11 = p10->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_150d550_Local68_0_48*>(&p11->field_48)->vf2();
    }
    reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p10->field_48)->vf3();
    Unk_150d550_Self_90_2b0* p12 = self->field_90->field_2b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p12->field_48)->vf2();
    }
    Unk_150d550_Self_90_2b0_2e8* p13 = p12->field_2e8;
    Unk_150d550_Self_90_2b0_2e8_48* p14 =
        reinterpret_cast<Unk_150d550_Self_90_2b0_2e8_48*>(&p13->field_48);
    if (p13 != nullptr) {
        p14->vf2();
    }
    reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p12->field_48)->vf3();
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p9), p11, *reinterpret_cast<Unk_239a418*>(p13));
    p14->vf3();
    if (p11 != nullptr) {
        reinterpret_cast<Unk_150d550_Local68_0_48*>(&p11->field_48)->vf3();
    }
    Unk_150d550_Self_90_2b0* p15 = self->field_90->field_2b0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p15->field_48)->vf2();
    }
    Unk_150d550_Local68_0* p16 = p15->field_2f0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_150d550_Local68_0_48*>(&p16->field_48)->vf2();
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p15->field_48)->vf3();
        l0.field_0 = p16;
        reinterpret_cast<Unk_150d550_Local68_0_48*>(&p16->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_150d550_Self_90_2b0_48*>(&p15->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_88), 5);
    Unk_150d550_Self_88* p17 = self->field_88;
    Unk_150d550_Self_68* p18 = self->field_68;
    Unk_150d550_S0* p20;
    if (p18 != nullptr) {
        Unk_150d550_Self_68_60* p19 = p18->field_60;
        if (p19 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p19->vf0()), Unk_2446950::Unk_GetType())) {
            p20 = nullptr;
        } else {
            p20 = reinterpret_cast<Unk_150d550_S0*>(reinterpret_cast<u8*>(p19) - 0x50);
        }
    } else {
        p20 = nullptr;
    }
    Unk_150d550_Locala8 l3;
    *reinterpret_cast<Unk_Block<0x40>*>(&l3) = *reinterpret_cast<Unk_Block<0x40>*>(p20->field_88);
    p17->vf17(&l0, &l3);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_150d550_Locala8__0_60_48*>(&p4->field_48)->vf3();
}

// 0x710150feb0
template <>
Unk_2447268* Unk_New::Create<Unk_2447268, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_150feb0_Arg1* p1_ = reinterpret_cast<Unk_150feb0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x710, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_2447268;
    new (reinterpret_cast<Unk_2447148*>(r1->field_550)) Unk_2447148();
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_2447268*>(r1);
}
