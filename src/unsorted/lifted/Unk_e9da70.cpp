// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2399590;
struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_e9da70_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9da70_Self_78_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9da70_Self_78_60;
struct Unk_e9da70_Self_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e9da70_Self_78_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e9da70_Self_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e9da70_Self_80, field_60, 0x60);
struct Unk_e9da70_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e9da70_Self_80* vf3();
};
struct Unk_e9da70_Self_78;
struct Unk_e9da70_Self {
    u64 _0[0xf];
    Unk_e9da70_Self_78* field_78;
    Unk_e9da70_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e9da70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e9da70_Self, field_80, 0x80);
struct Unk_e9da70_Self_78 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e9da70_Self_78_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e9da70_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e9da70_Self_78, field_60, 0x60);
template <>
struct Unk_239a418_Ref<Unk_23f4e40> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_e9da70_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23f4e40>, field_0, 0x0);
struct Unk_e9da70_Self_78_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9da70_Self_78_60, field_48, 0x48);
struct Unk_e9fa00_Arg1_0_70 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_e9fa00_Arg1_0_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_e9fa00_Arg1_0_70, field_158, 0x158);
struct Unk_e9fa00_Arg1_0 {
    u64 _0[0xe];
    Unk_e9fa00_Arg1_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e9fa00_Arg1_0, field_70, 0x70);
struct Unk_e9fa00_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_e9fa00_Self, field_58, 0x58);
struct Unk_239a418;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_e9fa00_Arg1_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e9fad0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_e9fad0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0xe8];
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_23f5e10_0 {
    virtual ~Unk_23f5e10_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f5e10_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5e10_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5e10 : Unk_23f5e10_0, Unk_23f5e10_48, Unk_23f5e10_50 {
    ~Unk_23f5e10();
    Unk_23f5e10() {}
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x7100e9da70
Unk_e9da70_Self_80* Unk_e9da70(Unk_8e1ef0_Manager* a0, Unk_239a418_Ref<Unk_23f4e40> a1) {
    Unk_e9da70_Self* self = reinterpret_cast<Unk_e9da70_Self*>(a0);
    Unk_e9da70_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_e9da70_Self_80* p1 = (&a1)->field_0;
        reinterpret_cast<Unk_e9da70_Self_78_48*>(&p0->field_48)->vf2();
        Unk_e9da70_Self_78_60* p2 = p0->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e9da70_Self_78_60_48*>(&p2->field_48)->vf2();
        }
        Unk_e9da70_Self_78_60* p3 = p1->field_60;
        p1->field_60 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e9da70_Self_78_60_48*>(&p3->field_48)->vf3();
        }
        reinterpret_cast<Unk_e9da70_Self_78_48*>(&p0->field_48)->vf3();
    }
    Unk_e9da70_Self_80* p4 = (&a1)->field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e9da70_Self_80_48*>(&p4->field_48)->vf2();
    }
    Unk_e9da70_Self_80* p5 = self->field_80;
    self->field_80 = p4;
    if (p5 != nullptr) {
        return reinterpret_cast<Unk_e9da70_Self_80_48*>(&p5->field_48)->vf3();
    }
    return p5;
}

// 0x7100e9fa00
void Unk_e9fa00(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_e9fa00_Self* self = static_cast<Unk_e9fa00_Self*>(a0);
    Unk_e9fa00_Arg1_0_70* p0 = (&a1)->field_0->field_70;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p1;
    if (b0) {
        p1 = p0->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p1 = p0->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p0), static_cast<Unk_2399590*>(self->field_58),
               nullptr);
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
}

struct Unk_New {
    Unk_239a418* Unk_e9fad0(void* a1);
};

// 0x7100e9fad0
Unk_239a418* Unk_New::Unk_e9fad0(void* a1) {
    Unk_e9fad0_Arg1* p1_ = static_cast<Unk_e9fad0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x198, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x198);
        new (r1) Unk_239a418();
        new (r1) Unk_23f5e10;
        new (reinterpret_cast<Unk_236d3f8*>(r1->field_60)) Unk_236d3f8();
        r1->field_188 = 0;
        r1->field_190 = 0;
        r1->field_178 = 0;
        r1->field_180 = 0;
        r1->field_168 = 0;
        r1->field_170 = 0;
        r1->field_158 = 0;
        r1->field_160 = 0;
        r1->field_148 = 0;
        r1->field_150 = 0;
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x198;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x198);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}
