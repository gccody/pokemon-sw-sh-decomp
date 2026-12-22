// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_64d7f0_Result;
struct Unk_64d7f0_Arg1_0 {
    virtual Unk_64d7f0_Result* vf0(u32);
};
struct Unk_64d7f0_Self {
    u64 _0[0x45];
    f32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_64d7f0_Self, field_228, 0x228);
struct Unk_64d7f0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_64d7f0_Result, field_8, 0x8);
struct Unk_2399d08_0 {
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
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_2399d08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399d08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399d08 : Unk_2399d08_0, Unk_2399d08_48, Unk_2399d08_50 {
    void vf0();
    Unk_2399d08(u8);
    u8 _58[0xa4];
};
PKMN_OFFSET_ASSERT(Unk_2399d08, field_8, 0x8);
struct Unk_651ca0_Self_118;
struct Unk_239f208 : Unk_2399d08 {
    void vf0();
    Unk_239f208(void*);
    u8 field_fc[0xc];
    u64 field_108;
    u8 _110[0x8];
    Unk_651ca0_Self_118* field_118;
    struct {
        u64 field_120;
        u64 field_128;
        u64 field_130;
        u64 field_138;
    };
    u8 field_140[0x60];
    struct {
        u64 field_1a0;
        u64 field_1a8;
        u64 field_1b0;
        u64 field_1b8;
    };
    u8 field_1c0[0x60];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u32 field_248;
    u8 _24c[0x4];
    u8 field_250;
};
PKMN_OFFSET_ASSERT(Unk_239f208, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_239f208, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239f208, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239f208, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239f208, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239f208, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239f208, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239f208, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239f208, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239f208, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239f208, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239f208, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239f208, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239f208, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239f208, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239f208, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239f208, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239f208, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239f208, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239f208, field_250, 0x250);
struct Unk_651ca0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_651ca0_Arg1 {
    u64 _0[0x1];
    Unk_651ca0_Self_118* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_651ca0_Arg1, field_b0, 0xb0);
struct Unk_651ca0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_651ca0_Self_118, field_48, 0x48);
struct Unk_23dd740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd740() {}
};
struct Unk_23dd720 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd720() {}
};
struct Unk_652520_Local68_8;
struct Unk_652520_Self_18;
struct Unk_652520_Local68 {
    void* field_0;
    Unk_652520_Local68_8* field_8;
    Unk_652520_Local68_8* field_10;
    void* field_18;
    Unk_652520_Self_18** field_20;
};
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_20, 0x20);
struct Unk_652520_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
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
struct Unk_652520_Local68_8_m68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652520_Local68_8;
struct Unk_652520_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_652520_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_652520_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_652520_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_652520_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_652520_Self, field_18, 0x18);
struct Unk_652520_Local68_8_m68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652520_Local68_8_m68, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_239c100_0 {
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
    virtual void vf17();
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
    u8 _58[0x58];
};
struct Unk_657f80_Self_b0;
struct Unk_657f80_Self_130;
struct Unk_239f4b8 : Unk_239c100 {
    void vf0();
    Unk_239f4b8(void*);
    Unk_657f80_Self_b0* field_b0;
    u8 _b8[0x78];
    Unk_657f80_Self_130* field_130;
    u8 _138[0x70];
    u32 field_1a8;
    u8 _1ac[0xbc];
    u64 field_268;
    u8 field_270[0x1f0];
    u64 field_460;
    u64 field_468;
    u64 field_470;
    u64 field_478;
    u8 _480[0x8];
    u32 field_488;
};
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_239f4b8, field_488, 0x488);
struct Unk_657f80_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_657f80_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_657f80_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_657f80_Self_b0, field_48, 0x48);
struct Unk_657f80_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_657f80_Self_130, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_65b120_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65b120_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_65b120_Arg1_0;
struct Unk_65b120_Self {
    Unk_65b120_Self_0* field_0;
    u8 _8[0x38];
    Unk_65b120_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_65b120_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65b120_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_65b120_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_65b120_Self, field_50, 0x50);
struct Unk_65b120_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65b120_Arg1_0, field_48, 0x48);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
void Unk_653080(void*, void*);
void Unk_652f70(void*);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
void Unk_5fc550(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710064d7f0
void Unk_64d7f0(void* a0, void* a1) {
    Unk_64d7f0_Self* self = static_cast<Unk_64d7f0_Self*>(a0);
    Unk_64d7f0_Arg1_0** p1_ = static_cast<Unk_64d7f0_Arg1_0**>(a1);
    Unk_64d7f0_Arg1_0* p0 = *p1_;
    s64 v0 = p0->vf0(1)->field_8;
    f64 v1 = static_cast<f64>(v0) / 1000000000.0;
    f32 v2 = self->field_228;
    f32 v3 = v2 + static_cast<f32>(v1);
    f32 v4 = v3;
    if (v3 >= 1e+04f) {
        v4 = 0.0f;
    }
    self->field_228 = v4;
}

// 0x7100651ca0
Unk_239f208::Unk_239f208(void* a0) : Unk_2399d08(5) {
    Unk_651ca0_Arg1* p1_ = static_cast<Unk_651ca0_Arg1*>(a0);
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_fc),
               static_cast<nn::os::EventClearMode>(1), false);
    new (reinterpret_cast<u8*>(this) + 0x110) Unk_23dd740;
    field_108 = 0;
    Unk_651ca0_Self_118* p0 = p1_->field_8;
    field_118 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_651ca0_Self_118_48*>(&p0->field_48)->vf2();
    }
    field_130 = 0;
    field_138 = 0;
    field_120 = 0;
    field_128 = 0;
    u64 v0 = p1_->field_20;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_30, field_140);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_120) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_10);
    }
    field_1b0 = 0;
    field_1b8 = 0;
    field_1a0 = 0;
    field_1a8 = 0;
    u64 v1 = p1_->field_a0;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_b0, field_1c0);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_1a0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_90);
    }
    field_230 = 0;
    new (reinterpret_cast<u8*>(this) + 0x110) Unk_23dd720;
    field_228 = 0;
    field_220 = 0;
    field_238 = field_8;
    field_240 = 0;
    field_248 = 0;
    field_250 = 1;
}

// 0x7100652520
void Unk_652520(void* a0, u64 a1) {
    Unk_652520_Self* self = static_cast<Unk_652520_Self*>(a0);
    u64 v0 = self->field_10;
    u64 v1 = self->field_0;
    if (static_cast<u64>(static_cast<s64>(v0 - v1) >> 7) >= a1) {
        return;
    }
    u64 v2 = self->field_8;
    Unk_652520_Local68 l0;
    l0.field_18 = nullptr;
    l0.field_20 = &self->field_18;
    Unk_652520_Self_18* p0 = self->field_18;
    s64 v3 = static_cast<s64>(v2 - v1) >> 7;
    void* r0 = p0->vf2(a1 << 7, 0x10);
    if (r0 == nullptr) {
        Unk_652520_Self_18* p1 = self->field_18;
        p1->vf23();
    }
    l0.field_0 = r0;
    Unk_652520_Local68_8* p2 =
        reinterpret_cast<Unk_652520_Local68_8*>(static_cast<Unk_Stride<0x80>*>(r0) + v3);
    l0.field_10 = p2;
    l0.field_8 = p2;
    l0.field_18 = static_cast<Unk_Stride<0x80>*>(r0) + a1;
    Unk_653080(self, &l0);
    Unk_652520_Local68_8* p3 = l0.field_8;
    for (;;) {
        Unk_652520_Local68_8* p4 = l0.field_10;
        if (p4 == p3) {
            break;
        }
        l0.field_10 = reinterpret_cast<Unk_652520_Local68_8*>(reinterpret_cast<u8*>(p4) - 0x80);
        Unk_652f70(reinterpret_cast<u8*>(p4) - 0x38);
        Unk_652520_Local68_8_m68* p5 =
            *reinterpret_cast<Unk_652520_Local68_8_m68**>(reinterpret_cast<u8*>(p4) - 0x68);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_652520_Local68_8_m68_48*>(&p5->field_48)->vf3();
            *reinterpret_cast<Unk_652520_Local68_8_m68**>(reinterpret_cast<u8*>(p4) - 0x68) =
                nullptr;
        }
    }
    void* p6 = l0.field_0;
    if (p6 != nullptr) {
        Unk_652520_Self_18** p7 = l0.field_20;
        void* p8 = l0.field_18;
        Unk_652520_Self_18* p9 = *p7;
        p9->vf3(p6, reinterpret_cast<u64>(p8) - reinterpret_cast<u64>(p6), 0x10);
    }
}

// 0x71006564c0
Unk_d0c0_String Unk_6564c0(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100656570
Unk_d0c0_String Unk_656570(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100656620
Unk_d0c0_String Unk_656620(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100657f80
Unk_239f4b8::Unk_239f4b8(void* a0) : Unk_239c100(*static_cast<Unk_5cfaf0_Name*>(a0), 2) {
    field_268 = 0;
    Unk_5fc550(field_270);
    field_488 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x47e) = 0;
    field_478 = 0;
    Unk_657f80_Self_b0* p0 = field_b0;
    field_460 = 0;
    field_470 = 0;
    field_468 = 0;
    field_1a8 = 0x7fffffff;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_657f80_Self_b0_48*>(&p0->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_657f80_Self_130* p1 = field_130;
    field_b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_657f80_Self_130_48*>(&p1->field_48)->vf3();
        field_130 = nullptr;
    }
    field_130 = nullptr;
}

// 0x710065b120
void Unk_65b120(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_65b120_Self* self = static_cast<Unk_65b120_Self*>(a0);
    Unk_65b120_Arg1_0** p1_ = static_cast<Unk_65b120_Arg1_0**>(a1);
    Unk_65b120_Arg1_0** p3_ = static_cast<Unk_65b120_Arg1_0**>(a3);
    Unk_65b120_Arg1_0** p5_ = static_cast<Unk_65b120_Arg1_0**>(a5);
    Unk_65b120_Arg1_0** p0 = self->field_40;
    Unk_65b120_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_65b120_Arg1_0** p1 = p1_;
        Unk_65b120_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_65b120_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_65b120_Arg1_0* p4 = *p2;
            Unk_65b120_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_65b120_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_65b120_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_65b120_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_65b120_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_65b120_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_65b120_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_65b120_Arg1_0** p16;
        Unk_65b120_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_65b120_Arg1_0** p11 = p3_;
            Unk_65b120_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_65b120_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_65b120_Arg1_0* p14 = *p11;
                Unk_65b120_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_65b120_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_65b120_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_65b120_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}
