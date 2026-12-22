// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14d5270;
struct Unk_239a418_Allocator;
struct Unk_6323a0;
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
struct Unk_7a6d90_Self_a0;
struct Unk_7a6d90_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_7a6d90_Self_a0* vf2(u64, u64);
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
struct Unk_7a6d90_Self_a0 {
    u64 _0[0x1];
    Unk_7a6d90_Self_8* field_8;
    Unk_7a6d90_Self_a0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a0, field_48, 0x48);
struct Unk_7a6d90_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a6d90_Self_a8;
struct Unk_243a1a0;
struct Unk_7a6d90_Self_e0;
struct Unk_7a6d90_Self_e8;
struct Unk_2442e68;
struct Unk_2442f78;
struct Unk_7a6d90_Self {
    u64 _0[0x1];
    Unk_7a6d90_Self_8* field_8;
    u8 _10[0x90];
    Unk_7a6d90_Self_a0* field_a0;
    Unk_7a6d90_Self_a8* field_a8;
    Unk_243a1a0* field_b0;
    void* field_b8;
    void* field_c0;
    void* field_c8;
    void* field_d0;
    void* field_d8;
    Unk_7a6d90_Self_e0* field_e0;
    Unk_7a6d90_Self_e8* field_e8;
    Unk_2442e68* field_f0;
    Unk_2442f78* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self, field_f8, 0xf8);
struct Unk_7a6d90_Self_a8 {
    u64 _0[0x1];
    Unk_7a6d90_Self_8* field_8;
    Unk_7a6d90_Self_a8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_a8, field_48, 0x48);
struct Unk_7a6d90_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2442e68 {
    Unk_2442e68(Unk_239a418_Allocator*);
    u64 _0[0x6e];
    Unk_7a6d90_Self_8* field_370;
    Unk_2442e68* field_378;
    u64 field_380;
    u64 field_388;
    u8 _390[0x20];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_2442e68, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2442e68, field_3b0, 0x3b0);
struct Unk_7a6d90_Self_f0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2442f78 {
    Unk_2442f78(Unk_239a418_Allocator*);
    u64 _0[0x6e];
    Unk_7a6d90_Self_8* field_370;
    Unk_2442f78* field_378;
    u64 field_380;
    u64 field_388;
    u8 _390[0x20];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_2442f78, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2442f78, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2442f78, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2442f78, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2442f78, field_3b0, 0x3b0);
struct Unk_7a6d90_Self_f8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243a1a0 {
    Unk_243a1a0(void*);
    u64 _0[0x1];
    Unk_7a6d90_Self_8* field_8;
    Unk_243a1a0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_48, 0x48);
struct Unk_7a6d90_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a6d90_Local38 {
    Unk_7a6d90_Local38() {}
    Unk_7a6d90_Local38(const Unk_7a6d90_Local38&);
    Unk_7a6d90_Self_e0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Local38, field_0, 0x0);
struct Unk_7a6d90_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a6d90_Local38_ {
    Unk_7a6d90_Local38_() {}
    Unk_7a6d90_Local38_(const Unk_7a6d90_Local38_&);
    Unk_7a6d90_Self_e8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Local38_, field_0, 0x0);
struct Unk_7a6d90_Self_e8_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_e8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_e8_58, field_60, 0x60);
struct Unk_7a6d90_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_7a6d90_Self_e8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_e8, field_58, 0x58);
struct Unk_7a6d90_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a6d90_Self_e0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_14d5790(void*, u64);
void Unk_14d6130(void*, u64);
void Unk_14d5850(void*, bool);
void Unk_14d6570(void*, bool);
void Unk_14b9810(void*, bool);
void Unk_14ba110(void*, bool);
void Unk_7a7260(void*);
Unk_7a6d90_Local38 Unk_14d4cf0(void*);
Unk_7a6d90_Local38_ Unk_14d4d20(void*);
void Unk_14d5270_call(const Unk_14d5270*, u64);
void Unk_6323a0_call(const Unk_6323a0*, void*);
extern u32 Unk_2771620;

// 0x71007a6d90
void Unk_7a6d90(void* a0) {
    Unk_7a6d90_Self* self = static_cast<Unk_7a6d90_Self*>(a0);
    Unk_7a6d90_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_7a6d90_Self_a0* r1 = p0->vf2(0x180, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_14d5790(r1, reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x180;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_a0_48*>(&r1->field_48)->vf2();
    }
    Unk_7a6d90_Self_a0* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r1;
    u32 v1 = Unk_2771620;
    Unk_7a6d90_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p2);
    ++r2->field_80;
    Unk_7a6d90_Self_a8* r3 = reinterpret_cast<Unk_7a6d90_Self_a8*>(p2->vf2(0x180, 0x10));
    if (r3 == nullptr) {
        p2->vf23();
    }
    Unk_14d6130(r3, reinterpret_cast<u64>(p2));
    r3->field_8 = p2;
    r3->field_10 = r3;
    r3->field_18 = 0x180;
    r3->field_20 = 0x10;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_a8_48*>(&r3->field_48)->vf2();
    }
    Unk_7a6d90_Self_a8* p3 = self->field_a8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_a8_48*>(&p3->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    self->field_a8 = r3;
    u32 v3 = Unk_2771620;
    Unk_7a6d90_Self_8* p4 = self->field_8;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p4);
    ++r4->field_80;
    Unk_2442e68* r5 = reinterpret_cast<Unk_2442e68*>(p4->vf2(0x3c0, 0x10));
    if (r5 == nullptr) {
        p4->vf23();
    }
    new (r5) Unk_2442e68(reinterpret_cast<Unk_239a418_Allocator*>(p4));
    r5->field_380 = 0x3c0;
    r5->field_370 = p4;
    r5->field_378 = r5;
    r5->field_388 = 0x10;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_f0_3b0*>(&r5->field_3b0)->vf2();
    }
    Unk_2442e68* p5 = self->field_f0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_f0_3b0*>(&p5->field_3b0)->vf3();
        self->field_f0 = nullptr;
    }
    self->field_f0 = r5;
    u32 v5 = Unk_2771620;
    Unk_7a6d90_Self_8* p6 = self->field_8;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r6->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p6);
    ++r6->field_80;
    Unk_2442f78* r7 = reinterpret_cast<Unk_2442f78*>(p6->vf2(0x3c0, 0x10));
    if (r7 == nullptr) {
        p6->vf23();
    }
    new (r7) Unk_2442f78(reinterpret_cast<Unk_239a418_Allocator*>(p6));
    r7->field_380 = 0x3c0;
    r7->field_370 = p6;
    r7->field_378 = r7;
    r7->field_388 = 0x10;
    --r6->field_80;
    if (r7 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_f8_3b0*>(&r7->field_3b0)->vf2();
    }
    Unk_2442f78* p7 = self->field_f8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_f8_3b0*>(&p7->field_3b0)->vf3();
        self->field_f8 = nullptr;
    }
    self->field_f8 = r7;
    Unk_14d5850(self->field_a0, false);
    Unk_14d6570(self->field_a8, false);
    Unk_14b9810(self->field_f0, false);
    Unk_14ba110(self->field_f8, false);
    u32 v7 = Unk_2771620;
    Unk_7a6d90_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
    u64 v8 = r8->field_80;
    if (v8 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r8)[v8] = reinterpret_cast<u64>(p8);
    ++r8->field_80;
    Unk_243a1a0* r9 = reinterpret_cast<Unk_243a1a0*>(p8->vf2(0xd0, 0x10));
    if (r9 == nullptr) {
        p8->vf23();
    }
    new (r9) Unk_243a1a0(p8);
    r9->field_8 = p8;
    r9->field_10 = r9;
    r9->field_18 = 0xd0;
    r9->field_20 = 0x10;
    --r8->field_80;
    if (r9 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_b0_48*>(&r9->field_48)->vf2();
    }
    Unk_243a1a0* p9 = self->field_b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7a6d90_Self_b0_48*>(&p9->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    self->field_b0 = r9;
    Unk_7a7260(self);
    {
        Unk_7a6d90_Local38 l0 = Unk_14d4cf0(self->field_8);
        Unk_7a6d90_Self_e0* p10 = self->field_e0;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_7a6d90_Self_e0_48*>(&p10->field_48)->vf3();
            self->field_e0 = nullptr;
        }
        self->field_e0 = l0.field_0;
    }
    Unk_7a6d90_Local38_ l1 = Unk_14d4d20(self->field_8);
    Unk_7a6d90_Self_e8* p11 = self->field_e8;
    if (p11 != nullptr) {
        Unk_7a6d90_Self_e8_58* p12 = p11->field_58;
        if (__atomic_fetch_sub(&p12->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p12->field_60 = 0;
            p11->vf3();
        }
        self->field_e8 = nullptr;
    }
    self->field_e8 = l1.field_0;
    Unk_14d5270_call(static_cast<const Unk_14d5270*>(self->field_b8),
                     reinterpret_cast<u64>(self->field_e0));
    Unk_14d5270_call(static_cast<const Unk_14d5270*>(self->field_c0),
                     reinterpret_cast<u64>(self->field_e0));
    Unk_14d5270_call(static_cast<const Unk_14d5270*>(self->field_c8),
                     reinterpret_cast<u64>(self->field_e0));
    Unk_14d5270_call(static_cast<const Unk_14d5270*>(self->field_d0),
                     reinterpret_cast<u64>(self->field_e0));
    Unk_14d5270_call(static_cast<const Unk_14d5270*>(self->field_d8),
                     reinterpret_cast<u64>(self->field_e0));
    Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(self->field_e8), self->field_e0);
}
