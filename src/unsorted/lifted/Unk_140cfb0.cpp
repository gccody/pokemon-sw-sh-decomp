// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_140cfb0_Arg1 {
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
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
    u64 _0[0x1];
    Unk_140cfb0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
struct Unk_2438440 {
    Unk_2438440();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2438578_0 {
    virtual ~Unk_2438578_0();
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
struct Unk_2438578_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2438578_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2438578 : Unk_2438578_0, Unk_2438578_48, Unk_2438578_50 {
    ~Unk_2438578();
    Unk_2438578() {}
};
struct Unk_e84250_Result {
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
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1412080_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1412080_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1412080_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1412080_Self, field_4c0, 0x4c0);
struct Unk_1412da0_Self_70;
struct Unk_1412da0_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1412da0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1412da0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1412da0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1412da0_Self_60;
struct Unk_1412da0_Self_68;
struct Unk_24386c0;
struct Unk_1412da0_Self {
    u64 _0[0xc];
    Unk_1412da0_Self_60* field_60;
    Unk_1412da0_Self_68* field_68;
    Unk_1412da0_Self_70* field_70;
    Unk_24386c0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1412da0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1412da0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1412da0_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_1412da0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_1412da0_Self_78_2b0;
struct Unk_24386c0 {
    u64 _0[0x56];
    Unk_1412da0_Self_78_2b0* field_2b0;
    u8 _2b8[0x318];
    u8 field_5d0[0x380];
    u8 field_950[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24386c0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_950, 0x950);
struct Unk_1412da0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_1412da0_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1412da0_Self_78_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1412da0_Self_78_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1412da0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x3c];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_68_60, field_44, 0x44);
struct Unk_1412da0_Local38_0_60;
struct Unk_1412da0_Self_78_2b0_2e0;
struct Unk_1412da0_S0 {
    u64 _0[0x10];
    Unk_1412da0_Local38_0_60* field_80;
    Unk_1412da0_Self_78_2b0_2e0* field_88;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1412da0_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1412da0_S0, field_90, 0x90);
struct Unk_1412da0_Self_78_5d0 {
    u64 _0[0x6];
    u32 field_30;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_78_5d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_78_5d0, field_34, 0x34);
struct Unk_1412da0_Self_60 {
    u64 _0[0xc];
    Unk_1412da0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_60, field_60, 0x60);
struct Unk_1412da0_Local38_0 {
    u64 _0[0xc];
    Unk_1412da0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Local38_0, field_60, 0x60);
struct Unk_1412da0_Self_78_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1412da0_Self_78_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_78_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_78_2b0, field_2e0, 0x2e0);
struct Unk_1412da0_Self_68 {
    u64 _0[0xc];
    Unk_1412da0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_68, field_60, 0x60);
struct Unk_1412da0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_70, field_48, 0x48);
struct Unk_1412da0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Local60_18, field_48, 0x48);
struct Unk_1412da0_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Local38_0_60, field_48, 0x48);
struct Unk_1412da0_Self_78_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1412da0_Self_78_2b0_2e0, field_48, 0x48);
struct Unk_24384b0 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_1500c40(u64);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_e84250_Result* Unk_e84250(void*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<Unk_1412da0_Local38_0> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
u32 Unk_140deb0(u64, void*);
void Unk_14113a0(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14121f0(void*);
extern Unk_5cfad0_Literal Unk_2438560;

// 0x710140cfb0
template <>
Unk_2438578* Unk_New::Create<Unk_2438578, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_140cfb0_Arg1* p1_ = reinterpret_cast<Unk_140cfb0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x700, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_2438578;
    new (reinterpret_cast<Unk_2438440*>(r1->field_550)) Unk_2438440();
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x700;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_2438578*>(r1);
}

// 0x7101412080
void Unk_1412080(void* a0) {
    Unk_1412080_Self* self = static_cast<Unk_1412080_Self*>(a0);
    void* p0 = self->field_100;
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    u64 l0;
    l0 = 0x970ffa262cc5f8b1;
    Unk_e84250_Result* r0 = Unk_e84250(p0, &l0);
    r0->vf10();
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r1 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r1->field_58 |= 1;
}

// 0x7101412da0
void Unk_1412da0(void* a0) {
    Unk_1412da0_Self* self = static_cast<Unk_1412da0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("first");
    Unk_1412da0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1412da0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1412da0_Self_70*>(0x753f74378b49da9c);
    l0.field_8 = "View_Top";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24386c0* r1 = p5->Unk_a7bb80<Unk_24386c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1412da0_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1412da0_Self_68_60* p7 = self->field_68->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* r3 = Unk_24384b0::Unk_GetType();
    Unk_239a418_Type* p8 = r2;
    for (;;) {
        if (p8 == r3) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_1412da0_Self_60_60* p10 = self->field_60->field_60;
    u32 v0 = p7->field_44;
    Unk_239a418_Type* r4 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r4;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    void* p14 = p10->field_4f8->field_b0;
    new (&l0) Unk_d0c0_String((&Unk_2438560)->Unk_5cfad0());
    Unk_1412da0_Local38_0_60* p15;
    {
        Unk_239a418_Ref<Unk_1412da0_Local38_0> l1 = Unk_e7ea90(
            static_cast<Unk_e7ea90_Self*>(p14), *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), v0);
        p15 = l1.m_ptr->field_60;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf2();
        }
    }
    Unk_1412da0_Local60_18* p16 = l0.field_18;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local60_18_48*>(&p16->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1412da0_Self_78_2b0* p17 = self->field_78->field_2b0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_48*>(&p17->field_48)->vf2();
    }
    Unk_1412da0_Self_78_2b0_2e0* p18 = p17->field_2e0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf2();
    }
    reinterpret_cast<Unk_1412da0_Self_78_2b0_48*>(&p17->field_48)->vf3();
    Unk_1412da0_Self_68* p19 = self->field_68;
    Unk_1412da0_S0* p21;
    if (p19 != nullptr) {
        Unk_1412da0_Self_68_60* p20 = p19->field_60;
        if (p20 != nullptr) {
            Unk_239a418_Type* r5 = p20->vf0();
            if (!Unk_IsKind(r5, Unk_24384b0::Unk_GetType())) {
                p21 = nullptr;
            } else {
                p21 = reinterpret_cast<Unk_1412da0_S0*>(reinterpret_cast<u8*>(p20) - 0x50);
            }
        } else {
            p21 = nullptr;
        }
    } else {
        p21 = nullptr;
    }
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf2();
    }
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf2();
    }
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf2();
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf2();
    }
    Unk_1412da0_Local38_0_60* p22 = p21->field_80;
    p21->field_80 = p15;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p22->field_48)->vf3();
    }
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf3();
    }
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf2();
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf2();
    }
    Unk_1412da0_Self_78_2b0_2e0* p23 = p21->field_88;
    p21->field_88 = p18;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p23->field_48)->vf3();
    }
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf3();
    }
    p21->field_90 = 1;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf3();
    }
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf3();
    }
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1412da0_Self_78_2b0_2e0_48*>(&p18->field_48)->vf3();
    }
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1412da0_Local38_0_60_48*>(&p15->field_48)->vf3();
    }
    Unk_24386c0* p24 = self->field_78;
    Unk_1412da0_Self_78_5d0* p25 = reinterpret_cast<Unk_1412da0_Self_78_5d0*>(p24->field_5d0);
    do {
        Unk_1412da0_Self_68* p26 = self->field_68;
        u64 v1;
        if (p26 != nullptr) {
            Unk_1412da0_Self_68_60* p27 = p26->field_60;
            if (p27 == nullptr || !Unk_IsKind(p27->vf0(), Unk_24384b0::Unk_GetType())) {
                v1 = 0;
            } else {
                v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p27) - 0x50);
            }
        } else {
            v1 = 0;
        }
        u32 r6 = Unk_140deb0(v1, p25);
        p25->field_30 = r6;
        p25->field_34 = r6;
        p25 = p25 + 1;
    } while (p25 != reinterpret_cast<Unk_1412da0_Self_78_5d0*>(p24->field_950));
    Unk_14113a0(self->field_78);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_14121f0(self->field_78);
}
