// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_67bdc0;
struct Unk_e83430;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_fb55c0_Self {
    u8 _0[0x6ac];
    u32 field_6ac;
};
PKMN_OFFSET_ASSERT(Unk_fb55c0_Self, field_6ac, 0x6ac);
struct Unk_fb55e0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg2, field_3, 0x3);
struct Unk_fb55e0_Self {
    u8 _0[0x30];
    u8 field_30[0x30];
    u8 field_60[0x30];
    u8 field_90[0x30];
    u16 field_c0;
    u16 field_c2;
    u32 field_c4;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Self, field_c8, 0xc8);
struct Unk_fb55e0_Arg1 {
    u8 _0[0x30];
    u8 field_30[0x30];
    u8 field_60[0x30];
    u8 field_90[0x30];
    u16 field_c0;
    u16 field_c2;
    u32 field_c4;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_fb55e0_Arg1, field_c8, 0xc8);
struct Unk_fb6eb0_Self_6c0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d8];
    u8 field_5d8[0xe8];
    Unk_fb6eb0_Self_6c0* field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6c0, 0x6c0);
struct Unk_fb6eb0_Self_6c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb6eb0_Self_6c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb6eb0_Self_6c0, field_48, 0x48);
struct Unk_2402ab0_0 {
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
    u8 _8[0x40];
};
struct Unk_2402ab0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2402ab0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2402ab0 : Unk_2402ab0_0, Unk_2402ab0_48, Unk_2402ab0_50 {
    void vf0();
    Unk_2402ab0() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_fb7240_Arg1 {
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
    u8 _0[0x8];
    Unk_fb7240_Arg1* field_8;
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
struct Unk_fb7240_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67be60* vf3();
};
struct Unk_fb7240_Self {
    Unk_67be60* field_0;
    u64 field_8;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
    u8 _1a[0xa];
    u32 field_24;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_fb7240_Self, field_28, 0x28);
struct Unk_fb7740_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb7740_Self_0;
struct Unk_fb7740_Self_30;
struct Unk_fb7740_Self_60;
struct Unk_fb7740_Self_90;
struct Unk_fb7740_Self {
    Unk_fb7740_Self_0* field_0;
    u8 _8[0x2];
    u16 field_a;
    u8 _c[0x1c];
    bool field_28;
    u8 _29[0x7];
    Unk_fb7740_Self_30* field_30;
    u8 _38[0x2];
    u16 field_3a;
    u8 _3c[0x1c];
    bool field_58;
    u8 _59[0x7];
    Unk_fb7740_Self_60* field_60;
    u8 _68[0x2];
    u16 field_6a;
    u8 _6c[0x1c];
    bool field_88;
    u8 _89[0x7];
    Unk_fb7740_Self_90* field_90;
    u8 _98[0x2];
    u16 field_9a;
    u8 _9c[0x1c];
    bool field_b8;
    u8 _b9[0x7];
    u64 field_c0;
    bool field_c8;
};
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fb7740_Self, field_c8, 0xc8);
struct Unk_fb7740_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb7740_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb7740_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb7740_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7740_Self_0, field_48, 0x48);
struct Unk_fb7740_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7740_Self_30, field_48, 0x48);
struct Unk_fb7740_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7740_Self_60, field_48, 0x48);
struct Unk_fb7740_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7740_Self_90, field_48, 0x48);
struct Unk_fb7a40_Self_5d0;
struct Unk_fb7a40_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_fb7a40_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_fb7a40_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb7a40_Self, field_5d0, 0x5d0);
struct Unk_fb7a40_Self_5d0 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fb7a40_Self_5d0, field_58, 0x58);
struct Unk_fb7bb0_Self_5d0 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fb7bb0_Self_5d0, field_58, 0x58);
struct Unk_2402be8_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2402be8_Data, field_2c, 0x2c);
struct Unk_fb7bb0_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_fb7bb0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_fb7bb0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb7bb0_Self, field_5d0, 0x5d0);
struct Unk_fb9140_Self_58;
struct Unk_fb9140_Self_160;
struct Unk_fb9140_Self_190;
struct Unk_fb9140_Self_1c0;
struct Unk_fb9140_Self_1f0;
struct Unk_fb9140_Self_220;
struct Unk_fb9140_Self {
    u8 _0[0x58];
    Unk_fb9140_Self_58* field_58;
    u8 _60[0x30];
    u8 field_90[0xd0];
    Unk_fb9140_Self_160* field_160;
    u8 _168[0x28];
    Unk_fb9140_Self_190* field_190;
    u8 _198[0x28];
    Unk_fb9140_Self_1c0* field_1c0;
    u8 _1c8[0x28];
    Unk_fb9140_Self_1f0* field_1f0;
    u8 _1f8[0x28];
    Unk_fb9140_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_fb9140_Self, field_220, 0x220);
struct Unk_fb9140_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb9140_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb9140_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb9140_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb9140_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb9140_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_fb9140_Self_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self_220, field_48, 0x48);
struct Unk_fb9140_Self_1f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self_1f0, field_48, 0x48);
struct Unk_fb9140_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self_1c0, field_48, 0x48);
struct Unk_fb9140_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self_190, field_48, 0x48);
struct Unk_fb9140_Self_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self_160, field_48, 0x48);
struct Unk_fb9140_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb9140_Self_58, field_48, 0x48);
struct Unk_2402d18_0 {
    virtual ~Unk_2402d18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2402d18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2402d18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2402d18 : Unk_2402d18_0, Unk_2402d18_48, Unk_2402d18_50 {
    ~Unk_2402d18();
    Unk_2402d18() {}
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
    Unk_239a418() {}
};
bool Unk_fb6650(void*, void*, void*);
void Unk_fb7550(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
void Unk_67bfa0(void*);
Unk_fb7a40_Self_5d0* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_2402bc8;
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_2402be8_Data Unk_2402be8;
extern u8 Unk_2402be0;
extern u64 Unk_2402bd8;
extern u64 Unk_2402bd0;

// 0x7100fb55c0
void Unk_fb55c0(void* a0) {
    Unk_fb55c0_Self* self = static_cast<Unk_fb55c0_Self*>(a0);
    if (self->field_6ac == 0) {
        return;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x6b5) = 0x100;
}

// 0x7100fb55e0
bool Unk_fb55e0(void* a0, void* a1, void* a2) {
    Unk_fb55e0_Self* self = static_cast<Unk_fb55e0_Self*>(a0);
    Unk_fb55e0_Arg1* p1_ = static_cast<Unk_fb55e0_Arg1*>(a1);
    Unk_fb55e0_Arg2* p2_ = static_cast<Unk_fb55e0_Arg2*>(a2);
    bool r0 = Unk_fb6650(self, p1_, nullptr);
    if (r0 || Unk_fb6650(self->field_30, p1_->field_30, nullptr) ||
        Unk_fb6650(self->field_60, p1_->field_60, nullptr) ||
        Unk_fb6650(self->field_90, p1_->field_90, nullptr)) {
        p2_->field_0 = 1;
    }
    if (self->field_c0 != p1_->field_c0 || self->field_c2 != p1_->field_c2) {
        p2_->field_1 = 1;
    }
    if (self->field_c4 != p1_->field_c4) {
        p2_->field_2 = 1;
    }
    if (self->field_c8 != p1_->field_c8) {
        p2_->field_3 = 1;
    }
    if (p2_->field_0 != 0) {
        return true;
    }
    if (p2_->field_1 != 0) {
        return true;
    }
    if (p2_->field_2 != 0) {
        return true;
    }
    return p2_->field_3 != 0;
}

// 0x7100fb6eb0
void Unk_fb6eb0(void* a0) {
    new (a0) Unk_2402ab0;
    Unk_fb6eb0_Self_6c0* p0 = static_cast<Unk_23f4660*>(a0)->field_6c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb6eb0_Self_6c0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_6c0 = nullptr;
    }
    Unk_fb7550(static_cast<Unk_23f4660*>(a0)->field_5d8);
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100fb7240
Unk_67be60* Unk_fb7240(void* a0, void* a1) {
    Unk_fb7240_Self* self = static_cast<Unk_fb7240_Self*>(a0);
    Unk_fb7240_Arg1* p1_ = static_cast<Unk_fb7240_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_67be60* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_67be60(0x40);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_fb7240_Self_0_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p0 = self->field_0;
    Unk_67be60* p1;
    if (p0 != nullptr) {
        Unk_67be60* r2 = reinterpret_cast<Unk_fb7240_Self_0_48*>(&p0->field_48)->vf3();
        self->field_0 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_0 = r1;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) = 0;
    self->field_24 = static_cast<u32>(-1);
    self->field_28 = false;
    return p1;
}

// 0x7100fb7740
void Unk_fb7740(void* a0) {
    Unk_fb7740_Self* self = static_cast<Unk_fb7740_Self*>(a0);
    Unk_fb7740_Self_0* p0 = self->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb7740_Self_0_48*>(&p0->field_48)->vf2();
        u32 r0 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p0));
        reinterpret_cast<Unk_fb7740_Self_0_48*>(&p0->field_48)->vf3();
        if (r0 != 0) {
            Unk_67bfa0(self->field_0);
            self->field_a = 0;
        }
    }
    Unk_fb7740_Self_30* p1 = self->field_30;
    self->field_28 = false;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fb7740_Self_30_48*>(&p1->field_48)->vf2();
        u32 r1 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p1));
        reinterpret_cast<Unk_fb7740_Self_30_48*>(&p1->field_48)->vf3();
        if (r1 != 0) {
            Unk_67bfa0(self->field_30);
            self->field_3a = 0;
        }
    }
    Unk_fb7740_Self_60* p2 = self->field_60;
    self->field_58 = false;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fb7740_Self_60_48*>(&p2->field_48)->vf2();
        u32 r2 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p2));
        reinterpret_cast<Unk_fb7740_Self_60_48*>(&p2->field_48)->vf3();
        if (r2 != 0) {
            Unk_67bfa0(self->field_60);
            self->field_6a = 0;
        }
    }
    Unk_fb7740_Self_90* p3 = self->field_90;
    self->field_88 = false;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fb7740_Self_90_48*>(&p3->field_48)->vf2();
        u32 r3 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p3));
        reinterpret_cast<Unk_fb7740_Self_90_48*>(&p3->field_48)->vf3();
        if (r3 != 0) {
            Unk_67bfa0(self->field_90);
            self->field_9a = 0;
        }
    }
    self->field_b8 = false;
    self->field_c8 = false;
    self->field_c0 = 0xffffffff00000000;
}

// 0x7100fb7a40
void Unk_fb7a40(void* a0) {
    Unk_fb7a40_Self* self = static_cast<Unk_fb7a40_Self*>(a0);
    Unk_fb7a40_Self_5d0* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                          *reinterpret_cast<u64*>(&Unk_2402bc8));
    self->field_5d0 = r0;
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    r0->field_58 &= 0xfe;
}

// 0x7100fb7bb0
void Unk_fb7bb0(void* a0, u32 a1) {
    Unk_fb7bb0_Self* self = static_cast<Unk_fb7bb0_Self*>(a0);
    if (Unk_2402be8.field_0 != a1 && Unk_2402be8.field_4 != a1 && Unk_2402be8.field_8 != a1 &&
        Unk_2402be8.field_c != a1 && Unk_2402be8.field_10 != a1 && Unk_2402be8.field_14 != a1 &&
        Unk_2402be8.field_18 != a1 && Unk_2402be8.field_1c != a1 && Unk_2402be8.field_20 != a1 &&
        Unk_2402be8.field_24 != a1 && Unk_2402be8.field_28 != a1 && Unk_2402be8.field_2c != a1) {
        return;
    }
    Unk_fb7bb0_Self_5d0* p0 = self->field_5d0;
    p0->field_58 |= 1;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_2402be0);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100),
               *reinterpret_cast<u64*>(&Unk_2402be0), static_cast<f32>(a1));
    u64 l0;
    l0 = *(a1 > 0xa ? &Unk_2402bd8 : &Unk_2402bd0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
}

// 0x7100fb9140
Unk_fb9140_Self_58* Unk_fb9140(void* a0) {
    Unk_fb9140_Self* self = static_cast<Unk_fb9140_Self*>(a0);
    new (self) Unk_2402d18;
    Unk_fb9140_Self_220* p0 = self->field_220;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb9140_Self_220_48*>(&p0->field_48)->vf3();
        self->field_220 = nullptr;
    }
    Unk_fb9140_Self_1f0* p1 = self->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fb9140_Self_1f0_48*>(&p1->field_48)->vf3();
        self->field_1f0 = nullptr;
    }
    Unk_fb9140_Self_1c0* p2 = self->field_1c0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fb9140_Self_1c0_48*>(&p2->field_48)->vf3();
        self->field_1c0 = nullptr;
    }
    Unk_fb9140_Self_190* p3 = self->field_190;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fb9140_Self_190_48*>(&p3->field_48)->vf3();
        self->field_190 = nullptr;
    }
    Unk_fb9140_Self_160* p4 = self->field_160;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fb9140_Self_160_48*>(&p4->field_48)->vf3();
        self->field_160 = nullptr;
    }
    Unk_fb7550(self->field_90);
    Unk_fb9140_Self_58* p5 = self->field_58;
    new (self) Unk_239a418;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_fb9140_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_fb9140_Self_58*>(r0);
    }
    return p5;
}
