// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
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
struct Unk_c386f0_Arg1_0;
struct Unk_c386f0_Arg1_8;
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair() {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair&);
    ~Unk_c386f0_Pair();
    Unk_c386f0_Arg1_0* field_0;
    Unk_c386f0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c386f0_Pair, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c386f0_Pair, field_8, 0x8);
struct Unk_c386f0_Arg1_0 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c386f0_Arg1_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c386f0_Arg1_0, field_158, 0x158);
struct Unk_c386f0_Arg1_8 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c386f0_Arg1_8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c386f0_Arg1_8, field_158, 0x158);
struct Unk_c386f0_Self_128;
struct Unk_c386f0_Self_130;
struct Unk_c386f0_Self {
    u64 _0[0x25];
    Unk_c386f0_Self_128* field_128;
    Unk_c386f0_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_c386f0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_c386f0_Self, field_130, 0x130);
struct Unk_c386f0_Self_128 {
    u64 _0[0x24];
    Unk_c386f0_Self_128* field_120;
    Unk_c386f0_Self_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c386f0_Self_128, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c386f0_Self_128, field_128, 0x128);
struct Unk_c386f0_Self_130 {
    u64 _0[0x24];
    Unk_c386f0_Self_130* field_120;
    Unk_c386f0_Self_130* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c386f0_Self_130, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c386f0_Self_130, field_128, 0x128);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_c3a010_Arg1 {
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_c3a010_Arg1* field_8;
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
struct Unk_23dadb0 {
    Unk_23dadb0();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a7e78_0 {
    virtual ~Unk_23a7e78_0();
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
struct Unk_23a7e78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a7e78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a7e78 : Unk_23a7e78_0, Unk_23a7e78_48, Unk_23a7e78_50 {
    ~Unk_23a7e78();
    Unk_23a7e78() {}
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100c386f0
void Unk_c386f0(Unk_1253b10_Manager* a0, Unk_c386f0_Pair a1) {
    Unk_c386f0_Self* self = reinterpret_cast<Unk_c386f0_Self*>(a0);
    Unk_c386f0_Arg1_0* p0 = (&a1)->field_0;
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
    Unk_c386f0_Self_128* p2 = self->field_128;
    Unk_c386f0_Self_128* p3 = p2->field_120;
    Unk_c386f0_Self_128* p4 = p2->field_128;
    Unk_5d2010(p0, reinterpret_cast<u64>(p3 == nullptr ? p2 : p3),
               reinterpret_cast<u64>(p4 == nullptr ? p2 : p4));
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    Unk_c386f0_Arg1_8* p5 = (&a1)->field_8;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p5->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p6;
    if (b2) {
        p6 = p5->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p5->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p5->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p6 = p5->field_14c;
    }
    Unk_c386f0_Self_130* p7 = self->field_130;
    Unk_c386f0_Self_130* p8 = p7->field_120;
    Unk_c386f0_Self_130* p9 = p7->field_128;
    Unk_5d2010(p5, reinterpret_cast<u64>(p8 == nullptr ? p7 : p8),
               reinterpret_cast<u64>(p9 == nullptr ? p7 : p9));
    __atomic_exchange_n(&*&p5->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p6));
}

// 0x7100c3a010
template <>
Unk_23a7e78* Unk_New::Create<Unk_23a7e78, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_c3a010_Arg1* p1_ = reinterpret_cast<Unk_c3a010_Arg1*>(a0);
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
    new (r1) Unk_23a7e78;
    new (reinterpret_cast<Unk_23dadb0*>(r1->field_550)) Unk_23dadb0();
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23a7e78*>(r1);
}
