// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_6d2020_T;
struct Unk_6d3630;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
template <u32>
struct Unk_6cefe0_Cache;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_6d0a20_Self_20;
struct Unk_6d0a20_Self_38;
struct Unk_6d0a20_Self_40_0;
struct Unk_23a3638;
struct Unk_6d0a20_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    Unk_6d0a20_Self_20* field_20;
    u8 field_28;
    u8 _29[0xf];
    Unk_6d0a20_Self_38* field_38;
    Unk_6d0a20_Self_40_0** field_40;
    Unk_6d0a20_Self_40_0** field_48;
    u8 _50[0x20];
    u64* field_70;
    u64* field_78;
    u8 _80[0x28];
    u32 field_a8;
    u16 field_ac;
    u8 _ae[0x2];
    Unk_23a3638* field_b0;
    Unk_Deleter<Unk_6d0a20_Self_20*> field_b8;
    Unk_6cefe0_Cache<10000u>* field_d0;
    Unk_Deleter<Unk_6d0a20_Self_20*> field_d8;
    Unk_6cefe0_Cache<20000u>* field_f0;
    Unk_Deleter<Unk_6d0a20_Self_20*> field_f8;
    void* field_110;
    Unk_6d0a20_Self_20* field_118;
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self, field_128, 0x128);
struct Unk_6d0a20_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    Unk_6d0a20_Self_20* field_8;
    Unk_6d0a20_Self_38* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_38, field_168, 0x168);
struct Unk_6d0a20_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a3638 {
    Unk_23a3638(Unk_239a418_Allocator*,
                u8,
                const std::__1::vector<u64, Unk_2771620_Allocator<u64>>&);
    ~Unk_23a3638();
    void Unk_6b92c0();
};
template <>
struct Unk_6cefe0_Cache<10000u> {
    void Unk_6cefe0(u64);
};
template <>
struct Unk_6cefe0_Cache<20000u> {
    void Unk_6cefe0(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_6d3630>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6d3630>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_6d0a20_Self_40_0** field_0;
    Unk_6d0a20_Self_40_0** field_8;
    Unk_6d0a20_Self_40_0** field_10;
    Unk_6d0a20_Self_20* field_18;
    u8 field_20[0x10];
};
struct Unk_6d0a20_Self_40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d0a20_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6d0a20_Self_38* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_6d0a20_Localb0_0;
struct Unk_6d0a20_Localb0_18;
template <>
struct std::__1::vector<Unk_6d2020_T, Unk_2771620_Allocator<Unk_6d2020_T>> {
    vector(const std::__1::vector<Unk_6d2020_T, Unk_2771620_Allocator<Unk_6d2020_T>>&);
    vector() {}
    Unk_6d0a20_Localb0_0* field_0;
    Unk_6d0a20_Localb0_0* field_8;
    u64 field_10;
    Unk_6d0a20_Localb0_18* field_18;
    u8 _20[0x10];
};
struct Unk_6d0a20_Localb0_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d0a20_Localb0_0_0;
struct Unk_6d0a20_Localb0_0 {
    Unk_6d0a20_Localb0_0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6d0a20_Localb0_0, field_0, 0x0);
struct Unk_6d0a20_Localb0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6d0a20_Self_40_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d0a20_Self_40_0, field_68, 0x68);
struct Unk_6d0a20_Localb0_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d0a20_Localb0_0_0, field_48, 0x48);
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
struct Unk_23a4978_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void vf0();
    Unk_23a4978_Parent(s32);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u8 field_e0[0x80];
    u16 field_160;
    u8 _162[0x6];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a4978_Parent, field_168, 0x168);
struct Unk_23a4978 : Unk_23a4978_Parent {
    void vf0();
    Unk_23a4978(s32);
};
extern u32 Unk_2771620;
struct Unk_6be8b0_Target;
struct Unk_23a3a80 {
    void Unk_6be940(const Unk_6be8b0_Target&, u8, bool);
};
void Unk_6d61e0(void*, u64, u64);
void Unk_6d6200(void*);
void Unk_6ceef0(void*, u64, void*);
void Unk_6cef30(void*);
void Unk_6d3ec0(void*, u64);
void Unk_6d3ee0(void*);
void Unk_6d3fb0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_23a3a80* Unk_2778c08;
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
inline Unk_23a4978_Parent::Unk_23a4978_Parent(s32 v1) : Unk_239a418() {
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_160 = v1;
    memset(field_e0, 0, 0x20);
    field_168 = nullptr;
}

inline Unk_23a4978::Unk_23a4978(s32 v1) : Unk_23a4978_Parent(v1) {}

// 0x71006d0a20
void Unk_6d0a20(Unk_6d0a20_Self* a0, u16 a1) {
    a0->field_a8 = 0;
    a0->field_ac = a1;
    u8 v0 = a0->field_28;
    s32 v1 = v0 - 0x63c0;
    Unk_6d0a20_Self_20* p0 = a0->field_20;
    Unk_6d0a20_Self_38* r0;
    Unk_6d0a20_Self_38_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x170, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23a4978(v1);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x170;
        r0->field_20 = 0x10;
        p1 = reinterpret_cast<Unk_6d0a20_Self_38_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    Unk_6d0a20_Self_38* p2 = a0->field_38;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6d0a20_Self_38_48*>(&p2->field_48)->vf3();
        a0->field_38 = nullptr;
    }
    a0->field_38 = r0;
    r0->field_168 = a0->field_18;
    Unk_2778c08->Unk_6be940(*static_cast<const Unk_6be8b0_Target*>(static_cast<void*>(
                                Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(a0->field_38->vf2())))),
                            1, false);
    Unk_6d0a20_Self_20* p3 = a0->field_20;
    u8 v2 = a0->field_28;
    Unk_6d0a20_Self_38* r1 = p3->vf2(0x130, 0x10);
    void* p4 = &a0->field_70;
    Unk_23a3638* r2;
    {
        Unk_2771620_Scope s1(p3);
        r2 = new (r1) Unk_23a3638(
            reinterpret_cast<Unk_239a418_Allocator*>(a0->field_20), static_cast<u8>(v2 + 0x50),
            *static_cast<std::__1::vector<u64, Unk_2771620_Allocator<u64>>*>(p4));
    }
    Unk_23a3638* p5 = a0->field_b0;
    a0->field_b0 = r2;
    if (p5 != nullptr) {
        p5->~Unk_23a3638();
        a0->field_b8.field_0->vf3(p5, a0->field_b8.field_8, a0->field_b8.field_10);
    }
    a0->field_b8 = Unk_Deleter<Unk_6d0a20_Self_20*>{p3, 0x130, 0x10};
    a0->field_b0->Unk_6b92c0();
    Unk_6d0a20_Self_20* p6 = a0->field_20;
    Unk_6cefe0_Cache<10000u>* r3 = reinterpret_cast<Unk_6cefe0_Cache<10000u>*>(p6->vf2(0x38, 8));
    {
        Unk_2771620_Scope s2(p6);
        Unk_6d61e0(r3, reinterpret_cast<u64>(a0->field_20), reinterpret_cast<u64>(a0->field_8));
    }
    Unk_6cefe0_Cache<10000u>* p7 = a0->field_d0;
    a0->field_d0 = r3;
    if (p7 != nullptr) {
        Unk_6d6200(p7);
        a0->field_d8.field_0->vf3(p7, a0->field_d8.field_8, a0->field_d8.field_10);
    }
    a0->field_d8.field_0 = p6;
    a0->field_d8.field_8 = 0x38;
    Unk_6d0a20_Self_20* p8 = a0->field_20;
    a0->field_d8.field_10 = 8;
    Unk_6cefe0_Cache<20000u>* r4 = reinterpret_cast<Unk_6cefe0_Cache<20000u>*>(p8->vf2(0x40, 8));
    {
        Unk_2771620_Scope s3(p8);
        Unk_6ceef0(r4, reinterpret_cast<u64>(a0->field_20), a0->field_10);
    }
    Unk_6cefe0_Cache<20000u>* p9 = a0->field_f0;
    a0->field_f0 = r4;
    if (p9 != nullptr) {
        Unk_6cef30(p9);
        a0->field_f8.field_0->vf3(p9, a0->field_f8.field_8, a0->field_f8.field_10);
    }
    a0->field_f8.field_0 = p8;
    a0->field_f8.field_8 = 0x40;
    u64* p10 = a0->field_70;
    u64* p11 = a0->field_78;
    a0->field_f8.field_10 = 8;
    if (p10 != p11) {
        u64* p12 = p10;
        do {
            a0->field_d0->Unk_6cefe0(*p12);
            a0->field_f0->Unk_6cefe0(*p12);
            p12 = p12 + 1;
        } while (p11 != p12);
    }
    Unk_6d0a20_Self_20* p13 = a0->field_20;
    std::__1::vector<Unk_239a418_Ref2<Unk_6d3630>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6d3630>>>
        l0;
    memset(&l0, 0, 0x18);
    memset(l0.field_20, 0, 0xc);
    l0.field_18 = p13;
    Unk_6d0a20_Self_40_0** p14 = a0->field_40;
    Unk_6d0a20_Self_40_0** p15 = a0->field_48;
    if (p14 != p15) {
        Unk_6d0a20_Self_40_0** p16 = p14;
        do {
            Unk_6d0a20_Self_40_0* p17 = *p16;
            if (p17 != nullptr && p17->field_68 == 0) {
                Unk_6d0a20_Self_40_0** p18 = l0.field_8;
                if (p18 != l0.field_10) {
                    {
                        Unk_2771620_Scope s4(l0.field_18);
                        Unk_6d0a20_Self_40_0* p19 = *p16;
                        *p18 = p19;
                        if (p19 != nullptr) {
                            reinterpret_cast<Unk_6d0a20_Self_40_0_48*>(&p19->field_48)->vf2();
                        }
                    }
                    ++l0.field_8;
                } else {
                    (&l0)->__push_back_slow_path<const Unk_239a418_Ref2<Unk_6d3630>&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_6d3630>*>(p16));
                }
            }
            p16 = p16 + 1;
        } while (p15 != p16);
    }
    Unk_6d0a20_Self_20* p20 = a0->field_20;
    Unk_6d0a20_Self_38* r5 = p20->vf2(0x30, 8);
    {
        Unk_2771620_Scope s5(p20);
        Unk_6d3ec0(r5, reinterpret_cast<u64>(a0->field_20));
    }
    void* p21 = a0->field_110;
    a0->field_110 = r5;
    if (p21 != nullptr) {
        Unk_6d3ee0(p21);
        a0->field_118->vf3(p21, a0->field_120, a0->field_128);
    }
    void* p22 = a0->field_110;
    *&a0->field_118 = p20;
    *&a0->field_120 = 0x30;
    *&a0->field_128 = 8;
    std::__1::vector<Unk_6d2020_T, Unk_2771620_Allocator<Unk_6d2020_T>> l1(
        *reinterpret_cast<std::__1::vector<Unk_6d2020_T, Unk_2771620_Allocator<Unk_6d2020_T>>*>(
            &l0));
    Unk_6d3fb0(p22, &l1);
    Unk_6d0a20_Localb0_0* p23 = l1.field_0;
    if (p23 != nullptr) {
        Unk_6d0a20_Localb0_0* p24 = l1.field_8;
        if (p24 != p23) {
            Unk_6d0a20_Localb0_0* p25 = p24;
            Unk_6d0a20_Localb0_0* p26 = p24;
            do {
                Unk_6d0a20_Localb0_0_0* p27 =
                    reinterpret_cast<Unk_6d0a20_Localb0_0*>(reinterpret_cast<u8*>(p26) - 0x8)
                        ->field_0;
                Unk_6d0a20_Localb0_0* p28 =
                    reinterpret_cast<Unk_6d0a20_Localb0_0*>(reinterpret_cast<u8*>(p26) - 0x8);
                if (p27 != nullptr) {
                    reinterpret_cast<Unk_6d0a20_Localb0_0_0_48*>(&p27->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p25) - 0x8) = 0;
                }
                p25 = p28;
                p26 = p28;
            } while (p23 != p26);
        }
        void* p29 = l1.field_0;
        l1.field_8 = p23;
        l1.field_18->vf3(p29, l1.field_10 - reinterpret_cast<u64>(p29), 8);
    }
    Unk_6d0a20_Self_40_0** p30 = l0.field_0;
    if (p30 != nullptr) {
        Unk_6d0a20_Self_40_0** p31 = l0.field_8;
        if (p31 != p30) {
            Unk_6d0a20_Self_40_0** p32 = p31;
            Unk_6d0a20_Self_40_0** p33 = p31;
            do {
                Unk_6d0a20_Self_40_0* p34 = *(p33 - 1);
                Unk_6d0a20_Self_40_0** p35 = p33 - 1;
                if (p34 != nullptr) {
                    reinterpret_cast<Unk_6d0a20_Self_40_0_48*>(&p34->field_48)->vf3();
                    p32[-1] = nullptr;
                }
                p32 = p35;
                p33 = p35;
            } while (p30 != p33);
        }
        void* p36 = l0.field_0;
        l0.field_8 = p30;
        l0.field_18->vf3(p36, reinterpret_cast<u64>(l0.field_10) - reinterpret_cast<u64>(p36), 8);
        return;
    }
}
