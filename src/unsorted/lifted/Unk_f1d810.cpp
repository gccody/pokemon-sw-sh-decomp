// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_f1d9b0_Local80_0;
struct Unk_f1d9b0_Local80_20;
struct Unk_f1d9b0_Local80 {
    Unk_f1d9b0_Local80_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f1d9b0_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80, field_28, 0x28);
struct Unk_f1d9b0_Arg1_18;
struct Unk_f1d9b0_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f1d9b0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Locala0, field_18, 0x18);
struct Unk_f1d9b0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1d9b0_Local120 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local120, field_20, 0x20);
struct Unk_f1d9b0_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1d9b0_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f1d9b0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f1d9b0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1, field_18, 0x18);
struct Unk_f1d9b0_Arg3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg3, field_20, 0x20);
struct Unk_f1d9b0_Arg1_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Arg1_18, field_48, 0x48);
struct Unk_f1d9b0_Local80_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80_0, field_48, 0x48);
struct Unk_f1d9b0_Local80_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1d9b0_Local80_20, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76f440;
struct Unk_f1e980_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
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
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_f1e980_Arg1* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_f1e980_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_76f440* vf3();
};
struct Unk_f1e980_Self {
    u8 _0[0x10];
    Unk_76f440* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f1e980_Self, field_10, 0x10);
struct Unk_f1ee10_Self_a0;
struct Unk_f1ee10_Self_320;
struct Unk_f1ee10_Self_328;
struct Unk_f1ee10_Self_348;
struct Unk_f1ee10_Self_350;
struct Unk_f1ee10_Self_360;
struct Unk_f1ee10_Self_4d8;
struct Unk_f1ee10_Self_4e0;
struct Unk_f1ee10_Self_4e8;
struct Unk_23f4e40 {
    ~Unk_23f4e40();
    u8 _0[0xa0];
    Unk_f1ee10_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0;
    u8 _b1[0x1f];
    u8 field_d0;
    u8 _d1[0x7];
    u8 field_d8;
    u8 _d9[0xf];
    u8 field_e8;
    u8 _e9[0x23];
    u8 field_10c;
    u8 _10d[0x13];
    u8 field_120;
    u8 _121[0x2f];
    u8 field_150;
    u8 _151[0x7];
    u8 field_158;
    u8 _159[0x47];
    u8 field_1a0;
    u8 _1a1[0xaf];
    u8 field_250;
    u8 _251[0x4f];
    u8 field_2a0;
    u8 _2a1[0x7f];
    Unk_f1ee10_Self_320* field_320;
    Unk_f1ee10_Self_328* field_328;
    u8 _330[0x18];
    Unk_f1ee10_Self_348* field_348;
    Unk_f1ee10_Self_350* field_350;
    u8 _358[0x8];
    Unk_f1ee10_Self_360* field_360;
    u8 _368[0x170];
    Unk_f1ee10_Self_4d8* field_4d8;
    Unk_f1ee10_Self_4e0* field_4e0;
    Unk_f1ee10_Self_4e8* field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_4e8, 0x4e8);
struct Unk_f1ee10_Self_4e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_4e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_4d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_360_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_320_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ee10_Self_4e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_4e8, field_48, 0x48);
struct Unk_f1ee10_Self_4e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_4e0, field_48, 0x48);
struct Unk_f1ee10_Self_4d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_4d8, field_48, 0x48);
struct Unk_f1ee10_Self_360 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_360, field_48, 0x48);
struct Unk_f1ee10_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_350, field_48, 0x48);
struct Unk_f1ee10_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_348, field_48, 0x48);
struct Unk_f1ee10_Self_328 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_328, field_48, 0x48);
struct Unk_f1ee10_Self_320 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_320, field_48, 0x48);
struct Unk_f1ee10_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1ee10_Self_a0, field_48, 0x48);
struct Unk_23fb870_0 {
    virtual ~Unk_23fb870_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23fb870_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fb870_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fb870 : Unk_23fb870_0, Unk_23fb870_48, Unk_23fb870_50 {
    ~Unk_23fb870();
    Unk_23fb870() {}
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1f030_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1f030_Self_10;
struct Unk_f1f030_Return {
    Unk_f1f030_Return() {}
    Unk_f1f030_Return(const Unk_f1f030_Return&);
    Unk_f1f030_Self_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f1f030_Return, field_0, 0x0);
struct Unk_f1f030_Self {
    u8 _0[0x10];
    Unk_f1f030_Self_10* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_f1f030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1f030_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1f030_Self, field_1c, 0x1c);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x220];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_f1f030_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1f030_Self_10, field_48, 0x48);
void Unk_14ba4c0(void*);
void Unk_f1d840(void*, void*, void*);
void Unk_14ba820(void*, void*, u32, u32, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_134f2e0(u64, u32, u32, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f1d810
void Unk_f1d810(void* a0) {
    Unk_14ba4c0(a0);
    operator delete(a0);
}

// 0x7100f1d9b0
Unk_f1d9b0_Local80_20* Unk_f1d9b0(void* a0, void* a1, u32 a2, void* a3) {
    Unk_f1d9b0_Arg1* p1_ = static_cast<Unk_f1d9b0_Arg1*>(a1);
    Unk_f1d9b0_Arg3* p3_ = static_cast<Unk_f1d9b0_Arg3*>(a3);
    Unk_f1d9b0_Local80 l0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_28 = 0;
    l0.field_10 = reinterpret_cast<u64>("");
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    u32 l1;
    l1 = 0;
    Unk_f1d9b0_Locala0 l2;
    l2.field_0 = p1_->field_0;
    l2.field_8 = p1_->field_8;
    u64 v0 = p1_->field_10;
    Unk_f1d9b0_Arg1_18* p0 = p1_->field_18;
    l2.field_10 = v0;
    l2.field_18 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1d9b0_Arg1_18_48*>(&p0->field_48)->vf2();
        Unk_f1d840(&l0, &l1, &l2);
        reinterpret_cast<Unk_f1d9b0_Arg1_18_48*>(&p0->field_48)->vf3();
        l2.field_18 = nullptr;
    } else {
        Unk_f1d840(&l0, &l1, &l2);
    }
    Unk_f1d9b0_Local120 l3;
    l3.field_10 = 0;
    l3.field_18 = 0;
    u32 v1 = l1;
    l3.field_0 = 0;
    l3.field_8 = 0;
    u64 v2 = p3_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p3_->field_20, l3.field_20);
        u64 v3 = p3_->field_0;
        u64 v4 = p3_->field_8;
        u64 v5 = p3_->field_10;
        u64 v6 = p3_->field_18;
        l3.field_10 = v5;
        l3.field_18 = v6;
        l3.field_0 = v3;
        l3.field_8 = v4;
    }
    Unk_14ba820(a0, &l0, v1, 1, a2, &l3);
    u64 v7 = l3.field_8;
    if (v7 != 0) {
        l3.field_10 = 0;
        l3.field_18 = 0;
        l3.field_0 = 0;
        l3.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(l3.field_20);
    }
    if (l0.field_18 != 0) {
        Unk_f1d9b0_Local80_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f1d9b0_Local80_0_48*>(&p1->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_f1d9b0_Local80_20* p2 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = reinterpret_cast<u64>("");
    l0.field_18 = 0;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_f1d9b0_Local80_20_48*>(&p2->field_48)->vf3();
        l0.field_20 = nullptr;
        return reinterpret_cast<Unk_f1d9b0_Local80_20*>(r0);
    }
    return p2;
}

// 0x7100f1e980
Unk_76f440* Unk_f1e980(void* a0, void* a1) {
    Unk_f1e980_Self* self = static_cast<Unk_f1e980_Self*>(a0);
    Unk_f1e980_Arg1* p1_ = static_cast<Unk_f1e980_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_76f440* r1 = p1_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f1e980_Self_10_48*>(&r1->field_48)->vf2();
    }
    Unk_76f440* p0 = self->field_10;
    Unk_76f440* p1;
    if (p0 != nullptr) {
        Unk_76f440* r2 = reinterpret_cast<Unk_f1e980_Self_10_48*>(&p0->field_48)->vf3();
        self->field_10 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_10 = r1;
    return p1;
}

// 0x7100f1ee10
void Unk_f1ee10(void* a0) {
    new (a0) Unk_23fb870;
    Unk_f1ee10_Self_4e8* p0 = static_cast<Unk_23f4e40*>(a0)->field_4e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_4e8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_4e8 = nullptr;
    }
    Unk_f1ee10_Self_4e0* p1 = static_cast<Unk_23f4e40*>(a0)->field_4e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_4e0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_4e0 = nullptr;
    }
    Unk_f1ee10_Self_4d8* p2 = static_cast<Unk_23f4e40*>(a0)->field_4d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_4d8_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_4d8 = nullptr;
    }
    Unk_f1ee10_Self_360* p3 = static_cast<Unk_23f4e40*>(a0)->field_360;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_360_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_360 = nullptr;
    }
    Unk_f1ee10_Self_350* p4 = static_cast<Unk_23f4e40*>(a0)->field_350;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_350_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_350 = nullptr;
    }
    Unk_f1ee10_Self_348* p5 = static_cast<Unk_23f4e40*>(a0)->field_348;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_348_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_348 = nullptr;
    }
    Unk_f1ee10_Self_328* p6 = static_cast<Unk_23f4e40*>(a0)->field_328;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_328_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_328 = nullptr;
    }
    Unk_f1ee10_Self_320* p7 = static_cast<Unk_23f4e40*>(a0)->field_320;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_320_48*>(&p7->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_320 = nullptr;
    }
    if (static_cast<Unk_23f4e40*>(a0)->field_b0 != 0) {
        if (static_cast<Unk_23f4e40*>(a0)->field_2a0 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_2a0 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_250 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_250 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_1a0 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_1a0 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_150 != 0) {
            if (static_cast<Unk_23f4e40*>(a0)->field_158 != 0) {
                static_cast<Unk_23f4e40*>(a0)->field_158 = 0;
            }
            static_cast<Unk_23f4e40*>(a0)->field_150 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_120 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_120 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_10c != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_10c = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_e8 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_e8 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_d8 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_d8 = 0;
        }
        if (static_cast<Unk_23f4e40*>(a0)->field_d0 != 0) {
            static_cast<Unk_23f4e40*>(a0)->field_d0 = 0;
        }
        static_cast<Unk_23f4e40*>(a0)->field_b0 = 0;
    }
    Unk_f1ee10_Self_a0* p8 = static_cast<Unk_23f4e40*>(a0)->field_a0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f1ee10_Self_a0_48*>(&p8->field_48)->vf3();
        static_cast<Unk_23f4e40*>(a0)->field_a0 = nullptr;
    }
    static_cast<Unk_23f4e40*>(a0)->~Unk_23f4e40();
}

// 0x7100f1f030
Unk_f1f030_Return Unk_f1f030(void* a0) {
    Unk_f1f030_Self* self = static_cast<Unk_f1f030_Self*>(a0);
    Unk_f1f030_Return result;
    if (self->field_18 != static_cast<u32>(-1) && self->field_1c != static_cast<u32>(-1)) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_220* p1 = Unk_24ba4e0->field_220;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
        }
        u32 v0 = self->field_18;
        u32 v1 = self->field_1c;
        Unk_f1f030_Self_10* p2 = self->field_10;
        Unk_f1f030_Self_10* l0;
        l0 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f1f030_Self_10_48*>(&p2->field_48)->vf2();
        }
        bool r0 = Unk_134f2e0(reinterpret_cast<u64>(p1), v1, v0, &l0, 0);
        Unk_f1f030_Self_10* p3 = l0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f1f030_Self_10_48*>(&p3->field_48)->vf3();
            l0 = nullptr;
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        }
        if (r0) {
            Unk_f1f030_Self_10* p4 = self->field_10;
            result.field_0 = p4;
            if (p4 == nullptr) {
                return result;
            }
            reinterpret_cast<Unk_f1f030_Self_10_48*>(&p4->field_48)->vf2();
            return result;
        }
    }
    result.field_0 = nullptr;
    return result;
}
