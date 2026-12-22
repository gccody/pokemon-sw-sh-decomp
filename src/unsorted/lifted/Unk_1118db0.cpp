// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2418c98;
struct Unk_1118db0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2418c98* vf2(u64, u64);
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
struct Unk_1118db0_Self_78_128;
struct Unk_1118db0_Self_78_130;
struct Unk_2418c98 {
    Unk_2418c98(u64, void*);
    u64 _0[0x1];
    Unk_1118db0_Self_8* field_8;
    Unk_2418c98* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xd8];
    Unk_1118db0_Self_78_128* field_128;
    Unk_1118db0_Self_78_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_2418c98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_130, 0x130);
struct Unk_1118db0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1118db0_Self_60;
struct Unk_1118db0_Self_68;
struct Unk_1118db0_Self {
    u64 _0[0x1];
    Unk_1118db0_Self_8* field_8;
    u8 _10[0x50];
    Unk_1118db0_Self_60* field_60;
    Unk_1118db0_Self_68* field_68;
    u8 _70[0x8];
    Unk_2418c98* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1118db0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self, field_78, 0x78);
struct Unk_1118db0_Self_78_128 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_78_128, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_78_128, field_158, 0x158);
struct Unk_1118db0_Self_78_130 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_78_130, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_78_130, field_158, 0x158);
struct Unk_1118db0_Self_60 {
    u64 _0[0x24];
    Unk_1118db0_Self_60* field_120;
    Unk_1118db0_Self_60* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_60, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_60, field_128, 0x128);
struct Unk_1118db0_Self_68 {
    u64 _0[0x24];
    Unk_1118db0_Self_68* field_120;
    Unk_1118db0_Self_68* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_68, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1118db0_Self_68, field_128, 0x128);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u64 Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x7101118db0
void Unk_1118db0(void* a0) {
    Unk_1118db0_Self* self = static_cast<Unk_1118db0_Self*>(a0);
    u64 v0 = Unk_24ba5a8;
    Unk_1118db0_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2418c98* r1 = p0->vf2(0x140, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2418c98(v0, p0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1118db0_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_2418c98* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1118db0_Self_78_48*>(&p1->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = r1;
    Unk_1118db0_Self_60* p2 = self->field_60;
    Unk_1118db0_Self_78_128* p3 = r1->field_128;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_158, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p4;
    if (b0) {
        p4 = p3->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_158, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p4 = p3->field_14c;
    }
    Unk_1118db0_Self_60* p5 = p2->field_120;
    Unk_1118db0_Self_60* p6 = p2->field_128;
    Unk_5d2010(p3, reinterpret_cast<u64>(p5 == nullptr ? p2 : p5),
               reinterpret_cast<u64>(p6 == nullptr ? p2 : p6));
    __atomic_exchange_n(&*&p3->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p4));
    Unk_2418c98* p7 = self->field_78;
    Unk_1118db0_Self_68* p8 = self->field_68;
    Unk_1118db0_Self_78_130* p9 = p7->field_130;
    u64 r3 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p9->field_158, &c2, r3, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p10;
    if (b2) {
        p10 = p9->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p9->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p9->field_158, &c3, r3, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p10 = p9->field_14c;
    }
    Unk_1118db0_Self_68* p11 = p8->field_120;
    Unk_1118db0_Self_68* p12 = p8->field_128;
    Unk_5d2010(p9, reinterpret_cast<u64>(p11 == nullptr ? p8 : p11),
               reinterpret_cast<u64>(p12 == nullptr ? p8 : p12));
    __atomic_exchange_n(&*&p9->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p10));
}
