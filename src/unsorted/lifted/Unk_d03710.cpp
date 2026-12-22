// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2399708_Arg;
struct Unk_5d1b50;
struct Unk_d03d70;
struct Unk_d03e50;
struct Unk_d03e50_arg1;
struct Unk_d03e60;
struct Unk_d03e60_arg1;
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
struct Unk_d03710_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d03710_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d03710_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d03710_Self_8;
struct Unk_2399928;
struct Unk_d03710_Self {
    u64 _0[0x1];
    Unk_d03710_Self_8* field_8;
    u8 _10[0x38];
    u8 field_48[0x338];
    Unk_2399928* field_380;
};
PKMN_OFFSET_ASSERT(Unk_d03710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d03710_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d03710_Self, field_380, 0x380);
struct Unk_d03710_Self_380_48 {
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
struct Unk_d03710_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399928* vf2(u64, u64);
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
struct Unk_2399928 {
    Unk_2399928(Unk_2399708_Arg*, bool);
    u64 _0[0x1];
    Unk_d03710_Self_8* field_8;
    Unk_2399928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x140];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399928, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_2399928, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c0, 0x2c0);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_d03710_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d03710_Arg2_0, field_48, 0x48);
struct Unk_d03710_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d03710_Arg3_0, field_48, 0x48);
struct Unk_d03710_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d03710_Arg4_0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60_128;
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xd8];
    Unk_24ba5a8_Data_0_60_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_128, 0x128);
struct Unk_24ba5a8_Data_0_60_128_298;
struct Unk_24ba5a8_Data_0_60_128 {
    u64 _0[0x53];
    Unk_24ba5a8_Data_0_60_128_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128, field_298, 0x298);
struct Unk_24ba5a8_Data_0_60_128_298 {
    u64 _0[0x24];
    Unk_24ba5a8_Data_0_60_128_298* field_120;
    Unk_24ba5a8_Data_0_60_128_298* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128_298, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128_298, field_128, 0x128);
bool Unk_c8ce70(void*, void*, void*, void*, void*, u64, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_d03d70_call(const Unk_d03d70*) __attribute__((visibility("hidden")));
void Unk_d03e40_update() __attribute__((visibility("hidden")));
void Unk_d03e50_set(const Unk_d03e50*, Unk_d03e50_arg1*) __attribute__((visibility("hidden")));
void Unk_d03e60_set(const Unk_d03e60*, Unk_d03e60_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x7100d03710
bool Unk_d03710(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_d03710_Self* self = static_cast<Unk_d03710_Self*>(a0);
    Unk_d03710_Arg2_0** p2_ = static_cast<Unk_d03710_Arg2_0**>(a2);
    Unk_d03710_Arg3_0** p3_ = static_cast<Unk_d03710_Arg3_0**>(a3);
    Unk_d03710_Arg4_0** p4_ = static_cast<Unk_d03710_Arg4_0**>(a4);
    Unk_d03710_Arg2_0* p0 = *p2_;
    Unk_d03710_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d03710_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_d03710_Arg3_0* p1 = *p3_;
    Unk_d03710_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d03710_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_d03710_Arg4_0* p2 = *p4_;
    Unk_d03710_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d03710_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_c8ce70(self, a1, &l0, &l1, &l2, a5, a6);
    Unk_d03710_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d03710_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_d03710_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d03710_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d03710_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d03710_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (!r0) {
        return false;
    }
    Unk_24ba5a8_Data_0_60* p6 = Unk_24ba5a8->field_60;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf2();
    }
    Unk_2399928* p7 = self->field_380;
    self->field_380 = nullptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_d03710_Self_380_48*>(&p7->field_48)->vf3();
    }
    Unk_d03710_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p8);
    ++r1->field_80;
    Unk_2399928* r2 = p8->vf2(0x320, 0x10);
    if (r2 == nullptr) {
        p8->vf23();
    }
    new (r2) Unk_2399928(reinterpret_cast<Unk_2399708_Arg*>(self->field_48), true);
    r2->field_8 = p8;
    r2->field_10 = r2;
    r2->field_18 = 0x320;
    r2->field_20 = 0x10;
    --r1->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r2));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_d03710_Self_380_48*>(&r2->field_48)->vf2();
    }
    Unk_2399928* p9 = self->field_380;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_d03710_Self_380_48*>(&p9->field_48)->vf3();
        self->field_380 = nullptr;
    }
    self->field_380 = r2;
    u64 v1 = r2->field_2a8;
    Unk_d03710_Self** p10;
    if (v1 != 0) {
        r2->field_2b0 = 0;
        r2->field_2b8 = 0;
        r2->field_2a0 = 0;
        r2->field_2a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_d03710_Self**>(r2->field_2c0));
        p10 = reinterpret_cast<Unk_d03710_Self**>(r2->field_2c0);
    } else {
        p10 = reinterpret_cast<Unk_d03710_Self**>(r2->field_2c0);
    }
    *p10 = self;
    r2->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d03d70_call));
    r2->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d03e40_update));
    r2->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d03e50_set));
    r2->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d03e60_set));
    Unk_2399928* p11 = self->field_380;
    Unk_24ba5a8_Data_0_60_128* p12 = p6->field_128;
    u64 r3 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p11->field_158, &c0, r3, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p13;
    if (b0) {
        p13 = p11->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p11->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p11->field_158, &c1, r3, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p13 = p11->field_14c;
    }
    Unk_24ba5a8_Data_0_60_128_298* p14 = p12->field_298;
    Unk_24ba5a8_Data_0_60_128_298* p15 = p14->field_120;
    Unk_24ba5a8_Data_0_60_128_298* p16 = p14->field_128;
    Unk_5d2010(p11, reinterpret_cast<u64>(p15 == nullptr ? p14 : p15),
               reinterpret_cast<u64>(p16 == nullptr ? p14 : p16));
    __atomic_exchange_n(&*&p11->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p13));
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf3();
    }
    return true;
}
