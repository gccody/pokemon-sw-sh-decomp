// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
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
struct Unk_1487a00_Self {
    u64 _0[0xe1];
    void* field_708;
    u8 _710[0x8];
    void* field_718;
    void* field_720;
};
PKMN_OFFSET_ASSERT(Unk_1487a00_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1487a00_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_1487a00_Self, field_720, 0x720);
struct Unk_148d8b0_Self_70;
struct Unk_148d8b0_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_148d8b0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_148d8b0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_148d8b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_148d8b0_Self_8;
struct Unk_148d8b0_Self_60;
struct Unk_24415a8;
struct Unk_2441c98;
struct Unk_23f6118;
struct Unk_148d8b0_Self {
    u64 _0[0x1];
    Unk_148d8b0_Self_8* field_8;
    u8 _10[0x50];
    Unk_148d8b0_Self_60* field_60;
    u8 _68[0x8];
    Unk_148d8b0_Self_70* field_70;
    Unk_24415a8* field_78;
    Unk_2441c98* field_80;
    Unk_23f6118* field_88;
};
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self, field_88, 0x88);
struct Unk_a7bb80_Views;
struct Unk_148d8b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_24415a8;
struct Unk_148d8b0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441c98;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_148d8b0_Self_70_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_148d8b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_148d8b0_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_148d8b0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_148d8b0_Self_60 {
    u64 _0[0xc];
    Unk_148d8b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self_60, field_60, 0x60);
struct Unk_148d8b0_Self_70_60;
struct Unk_148d8b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_148d8b0_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self_70, field_60, 0x60);
struct Unk_148d8b0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148d8b0_Local60_18, field_48, 0x48);
struct Unk_148d8b0_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148d8b0_Self_70_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_687a20_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};
struct Unk_1498f60_Result1;
struct Unk_1498f60_Arg3 {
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
    virtual Unk_1498f60_Result1* vf11(u32);
};
struct Unk_1498f60_S0 {
    u64 _0[0x1];
    Unk_687a20_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_S0, field_8, 0x8);
struct Unk_1498f60_Self_58_18;
struct Unk_1498f60_Self_58 {
    u64 _0[0x3];
    Unk_1498f60_Self_58_18* field_18;
    u8 _20[0x100];
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1498f60_Self_58, field_120, 0x120);
struct Unk_1498f60_Self_58_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Self_58_18, field_170, 0x170);
struct Unk_1498f60_Self {
    u64 _0[0xb];
    Unk_1498f60_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Self, field_58, 0x58);
struct Unk_1498f60_Result1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Result1, field_18, 0x18);
void Unk_14a42a0(void*);
void Unk_149af50(void*, void*);
void Unk_14cc630(u64, u8);
void Unk_eb6230(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
Unk_d0c0_String Unk_e7eb10(u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_eb7730(u64);
extern u32 Unk_2771620;
void* Unk_149a750(void*, u64);
Unk_687a20_Result* Unk_687a20(void*, u64);
void Unk_687a40(void*, void*, void*);
void Unk_687770(void*);

// 0x7101487a00
void Unk_1487a00(void* a0) {
    Unk_1487a00_Self* self = static_cast<Unk_1487a00_Self*>(a0);
    Unk_14a42a0(self->field_718);
    void* p0 = self->field_720;
    {
        Unk_239a418_Ref<void> l0((self->field_708));
        Unk_149af50(p0, &l0);
    }
    Unk_14cc630(reinterpret_cast<u64>(self->field_708), 0xff);
}

// 0x710148d8b0
void Unk_148d8b0(void* a0) {
    Unk_148d8b0_Self* self = static_cast<Unk_148d8b0_Self*>(a0);
    Unk_67be60* l1;
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("State_First");
    Unk_148d8b0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_148d8b0_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_148d8b0_Self_70*>(0x4e6c428e512cf92c);
    l0.field_8 = "ViewBackGround";
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_24415a8* r1 = p5->Unk_a7bb80<Unk_24415a8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148d8b0_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_eb6230(r1, 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_148d8b0_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_148d8b0_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2441c98* r3 = p11->Unk_a7bb80<Unk_2441c98>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148d8b0_Local60_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local60_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_eb6230(r3, 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_148d8b0_Self_60_60* p13 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p13->vf0();
    Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p15 = r4;
    for (;;) {
        if (p15 == p14) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    Unk_a7bb80_Views* p17 = p13->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_148d8b0_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r5 = p17->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148d8b0_Local60_18* p18 = l0.field_18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local60_18_48*>(&p18->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    Unk_148d8b0_Self_60_60* p19 = self->field_60->field_60;
    Unk_239a418_Type* r6 = p19->vf0();
    Unk_239a418_Type* p20 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p21 = r6;
    for (;;) {
        if (p21 == p20) {
            break;
        }
        Unk_239a418_Type* p22 = p21->field_0;
        p21 = p22;
    }
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p19->field_4f8->field_b0, 0));
    Unk_148d8b0_Self_70_60* p23 = l0.field_0->field_60;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Self_70_60_48*>(&p23->field_48)->vf2();
    }
    Unk_148d8b0_Self_70* p24 = l0.field_0;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Self_70_48*>(&p24->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_148d8b0_Self_8* p25 = self->field_8;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r7->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v0] = reinterpret_cast<u64>(p25);
    ++r7->field_80;
    Unk_67be60* r8 = p25->vf2(0x80, 8);
    if (r8 == nullptr) {
        p25->vf23();
    }
    new (r8) Unk_67be60(0x20);
    r8->field_8 = p25;
    r8->field_10 = r8;
    r8->field_18 = 0x80;
    r8->field_20 = 8;
    --r7->field_80;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local38_0_48*>(&r8->field_48)->vf2();
    }
    Unk_eb75e0(reinterpret_cast<u64>(self->field_88));
    l0.field_0 = reinterpret_cast<Unk_148d8b0_Self_70*>(0x789e6ae5f3ac8746);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p23), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r8));
    Unk_23f6118* p26 = self->field_88;
    l1 = r8;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local38_0_48*>(&r8->field_48)->vf2();
    }
    p26->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_67be60* p27 = l1;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local38_0_48*>(&p27->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_148d8b0_Self_70*>(0x789e69e5f3ac8593);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p23), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(r8));
    Unk_23f6118* p28 = self->field_88;
    Unk_67be60* l2;
    l2 = r8;
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local38_0_48*>(&r8->field_48)->vf2();
    }
    p28->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_67be60* p29 = l2;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local38_0_48*>(&p29->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
    Unk_eb7730(reinterpret_cast<u64>(self->field_88));
    if (r8 != nullptr) {
        reinterpret_cast<Unk_148d8b0_Local38_0_48*>(&r8->field_48)->vf3();
    }
    if (p23 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_148d8b0_Self_70_60_48*>(&p23->field_48)->vf3();
}

// 0x7101498f60
void Unk_1498f60(void* a0, u64 a1, u32, void* a3, u8 a4) {
    Unk_1498f60_Self* self = static_cast<Unk_1498f60_Self*>(a0);
    Unk_1498f60_Arg3* p3_ = static_cast<Unk_1498f60_Arg3*>(a3);
    Unk_1498f60_Self_58* p0 = self->field_58;
    Unk_1498f60_Self_58_18* p1 = p0->field_18;
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_170 == 0) {
        return;
    }
    void* r0 = Unk_149a750(p0, a1);
    Unk_687a20_Result* r1 = Unk_687a20(p0->field_120, reinterpret_cast<u64>(r0));
    if (r1->vf7() != 0) {
        Unk_687a40(p0->field_120, r1, r0);
    }
    static_cast<Unk_1498f60_S0*>(p3_->vf11(0)->field_18)[a4].field_8 = r1;
    Unk_687770(p0->field_120);
}
