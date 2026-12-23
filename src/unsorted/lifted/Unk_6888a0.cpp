// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1787440_Info;
struct Unk_1787500_Info;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_239c568;
struct Unk_23a1648 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23a1648(void*, void*);
    Unk_239c568* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23a1648, field_60, 0x60);
struct Unk_6888a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c568* vf2(u64, u64);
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
struct Unk_239c490;
struct Unk_6888a0_Self_60_f0;
struct Unk_239c568 {
    Unk_239c568(u64);
    u64 _0[0x1];
    Unk_6888a0_Arg1* field_8;
    Unk_239c568* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x98];
    Unk_239c490* field_e8;
    Unk_6888a0_Self_60_f0* field_f0;
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_239c568, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c568, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c568, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239c568, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f8, 0xf8);
struct Unk_6888a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6888a0_Local70 {
    u64 field_0;
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6888a0_Local70, field_1c, 0x1c);
struct Unk_6888a0_Self_60_e8_98;
struct Unk_239c490 {
    Unk_239c490(void*, u32, u32, bool, void*);
    u64 _0[0x1];
    Unk_6888a0_Arg1* field_8;
    Unk_239c490* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x48];
    Unk_6888a0_Self_60_e8_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_239c490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c490, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c490, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239c490, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239c490, field_98, 0x98);
struct Unk_6888a0_Self_60_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6888a0_Self_60_f0 {
    u64 _0[0x1];
    Unk_6888a0_Arg1* field_8;
    Unk_6888a0_Self_60_f0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_f0, field_58, 0x58);
struct Unk_6888a0_Self_60_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f7110_Result {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
struct Unk_6888a0_S0 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_S0, field_10, 0x10);
struct Unk_6888a0_S1 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_S1, field_10, 0x10);
struct Unk_6888a0_S2 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6888a0_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6888a0_S2, field_10, 0x10);
struct Unk_6888a0_Localb0 {
    u32 _0[0x1];
    union {
        u16 field_4;
        struct {
            u16 field_4_0 : 2, : 14;
        };
    };
    u8 _6[0x3a];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Localb0, field_4, 0x4);
struct Unk_6888a0_Localf0 {
    u8 _0[0x2];
    bool field_2;
    u8 _3[0x1];
    u16 field_4;
    u8 _6[0x3a];
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Localf0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_6888a0_Localf0, field_4, 0x4);
struct Unk_2773ff0_Data_0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_Data_0, field_10, 0x10);
struct Unk_6888a0_Self_60_e8_98_58;
struct Unk_6888a0_Self_60_e8_98 {
    u64 _0[0xb];
    Unk_6888a0_Self_60_e8_98_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_e8_98, field_58, 0x58);
struct Unk_6888a0_Self_60_e8_98_58 {
    u64 _0[0xd];
    s32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_6888a0_Self_60_e8_98_58, field_68, 0x68);
extern u32 Unk_2771620;
void Unk_612020(void*, u64, u32);
void Unk_689160(void*, void*, u64);
void Unk_689610(void*, u32, void*);
Unk_5f7110_Result* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
void Unk_1787500(Unk_1787500_Info*);
void Unk_60e390(void*, void*);
void Unk_1787440(Unk_1787440_Info*);
void Unk_60e340(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_2773ff0_Data_0* Unk_27736f0;
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x71006888a0
Unk_23a1648::Unk_23a1648(void* a0, void* a1) : Unk_239a418() {
    Unk_6888a0_Arg1* p1_ = static_cast<Unk_6888a0_Arg1*>(a0);
    field_60 = nullptr;
    Unk_239c568* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x108, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_239c568(reinterpret_cast<u64>(p1_));
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x108;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_6888a0_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_239c568* p0 = field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6888a0_Self_60_48*>(&p0->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = r0;
    Unk_6888a0_Local70 l1;
    Unk_6888a0_Localb0 l0;
    Unk_612020(&l0, reinterpret_cast<u64>(r0->field_8), 1);
    Unk_689160(r0, a1, reinterpret_cast<u64>(&l0));
    l1.field_0 = 0xffffffff00000002;
    l1.field_8 = 0;
    l1.field_c = false;
    l1.field_18 = 0;
    l1.field_1c = false;
    l1.field_10 = 0xffffffff00000001;
    field_60->field_f8 = 3;
    Unk_239c568* p1 = field_60;
    Unk_6888a0_Arg1* p2 = p1->field_8;
    void* p3 = Unk_27736f0->field_10;
    Unk_239c490* r1;
    {
        Unk_2771620_Scope s1(p2);
        r1 = reinterpret_cast<Unk_239c490*>(p2->vf2(0x1b0, 8));
        if (r1 == nullptr) {
            p2->vf23();
        }
        new (r1) Unk_239c490(&l1, 2, 4, true, p3);
        r1->field_8 = p2;
        r1->field_10 = r1;
        r1->field_18 = 0x1b0;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_6888a0_Self_60_e8_48*>(&r1->field_48)->vf2();
    }
    Unk_239c490* p4 = p1->field_e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_6888a0_Self_60_e8_48*>(&p4->field_48)->vf3();
        p1->field_e8 = nullptr;
    }
    p1->field_e8 = r1;
    Unk_239c568* p5 = field_60;
    Unk_6888a0_Arg1* p6 = p5->field_8;
    void* p7 = Unk_27736f0->field_10;
    Unk_6888a0_Self_60_f0* r2;
    {
        Unk_2771620_Scope s2(p6);
        r2 = reinterpret_cast<Unk_6888a0_Self_60_f0*>(p6->vf2(0x140, 8));
        if (r2 == nullptr) {
            p6->vf23();
        }
        Unk_689610(r2, 6, p7);
        r2->field_8 = p6;
        r2->field_10 = r2;
        r2->field_18 = 0x140;
        r2->field_20 = 8;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_6888a0_Self_60_f0_48*>(&r2->field_48)->vf2();
    }
    Unk_6888a0_Self_60_f0* p8 = p5->field_f0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_6888a0_Self_60_f0_48*>(&p8->field_48)->vf3();
        p5->field_f0 = nullptr;
    }
    p5->field_f0 = r2;
    Unk_6888a0_Self_60_e8_98_58* p9 = field_60->field_e8->field_98->field_58;
    Unk_5f7110_Result* r3 = Unk_5f7110_call(p9);
    memset(&r3->field_8, 0, 0xc);
    r3->field_0 = 0xbf800000bf800000;
    Unk_6888a0_S0* p10 = reinterpret_cast<Unk_6888a0_S0*>(reinterpret_cast<u8*>(r3) + p9->field_68);
    p10->field_0 = 0xbf8000003f800000;
    p10->field_8 = 0x3f80000000000000;
    p10->field_10 = 0;
    Unk_6888a0_S1* p11 =
        reinterpret_cast<Unk_6888a0_S1*>(reinterpret_cast<u8*>(p10) + p9->field_68);
    p11->field_0 = 0x3f800000bf800000;
    p11->field_8 = 0;
    p11->field_10 = 0x3f800000;
    Unk_6888a0_S2* p12 =
        reinterpret_cast<Unk_6888a0_S2*>(reinterpret_cast<u8*>(p11) + p9->field_68);
    p12->field_0 = 0x3f8000003f800000;
    p12->field_8 = 0x3f80000000000000;
    p12->field_10 = 0x3f800000;
    if (p9 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p9));
    }
    Unk_6888a0_Self_60_f0* p13 = field_60->field_f0;
    Unk_5f7110_Result* r4 = Unk_5f7110_call(p13->field_58);
    r4->field_0 = 0x2000200010000;
    r4->field_8 = 0x30001;
    Unk_5f7120_call(reinterpret_cast<u64>(p13->field_58));
    memset(&l0, 0, 0x40);
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
    l0.field_4_0 = 0;
    Unk_60e390(field_60, &l0);
    Unk_6888a0_Localf0 l2;
    memset(&l2, 0, 0x40);
    Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(&l2));
    l2.field_2 = false;
    l2.field_4 |= 4;
    Unk_60e340(field_60, &l2);
}
