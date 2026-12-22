// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_64c340_Arg1 {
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
    Unk_64c340_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x88];
    u64 field_b0;
    const char* field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
struct Unk_239ebc8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_239ebc8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239ebc8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ebc8 : Unk_239ebc8_0, Unk_239ebc8_48, Unk_239ebc8_50 {
    void vf0();
    Unk_239ebc8() {}
};
struct Unk_64cd60_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u64 _0[0x32];
    u64 field_190;
    Unk_64cd60_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
struct Unk_64cd60_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2399fa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399fa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399fa8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399fa8 : Unk_2399fa8_0, Unk_2399fa8_48, Unk_2399fa8_50 {
    void vf0();
    Unk_2399fa8() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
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
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x30];
};
struct Unk_64d090_Self_88;
struct Unk_239cf20;
struct Unk_239ed38 : Unk_2399bf0 {
    void vf0();
    Unk_239ed38(void*, void*);
    Unk_64d090_Self_88* field_88;
    struct {
        u64 field_90;
        u64 field_98;
        u64 field_a0;
        u64 field_a8;
    };
    u8 field_b0[0x60];
    struct {
        u64 field_110;
        u64 field_118;
        u64 field_120;
        u64 field_128;
    };
    u8 field_130[0x60];
    Unk_239cf20* field_190;
};
PKMN_OFFSET_ASSERT(Unk_239ed38, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_190, 0x190);
struct Unk_64d090_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_64d090_Arg1 {
    u64 _0[0x1];
    Unk_64d090_Self_88* field_8;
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
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64d090_Arg1, field_b0, 0xb0);
struct Unk_64d090_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239cf20* vf2(u64, u64);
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
struct Unk_239cf20 {
    Unk_239cf20(void*, void*);
    u64 _0[0x1];
    Unk_64d090_Arg2* field_8;
    Unk_239cf20* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239cf20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_48, 0x48);
struct Unk_64d090_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d090_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x160];
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64d090_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_64d090_Self_88, field_1b0, 0x1b0);
struct Unk_239ee70 {
    virtual void vf0();
    virtual void vf1();
    Unk_239ee70() {}
};
struct Unk_239ee50 {
    virtual void vf0();
    virtual void vf1();
    Unk_239ee50() {}
};
struct Unk_64d780_Result;
struct Unk_64d780_Arg1_0 {
    virtual Unk_64d780_Result* vf0(u32);
};
struct Unk_64d780_Self {
    u64 _0[0x4e];
    f32 field_270;
};
PKMN_OFFSET_ASSERT(Unk_64d780_Self, field_270, 0x270);
struct Unk_64d780_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_64d780_Result, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline void Unk_64c340_Make(Unk_239a418* r1) {
    memset(r1, 0, 0xd0);
    new (r1) Unk_239a418();
    new (r1) Unk_239ebc8;
    r1->field_c0 = 0;
    r1->field_c8 = 0;
    r1->field_b0 = 0xcbf29ce484222645;
    r1->field_b8 = "";
}

// 0x710064c340
Unk_239a418* Unk_64c340(void*, void* a1) {
    Unk_64c340_Arg1* p1_ = static_cast<Unk_64c340_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0xd0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_64c340_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x710064cd60
void Unk_64cd60(void* a0) {
    new (a0) Unk_2399fa8;
    u64 v0 = static_cast<Unk_239a360*>(a0)->field_190;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239a360*>(a0)->field_198->vf3(v0, static_cast<Unk_239a360*>(a0)->field_1a0,
                                                      static_cast<Unk_239a360*>(a0)->field_1a8);
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}

// 0x710064d090
Unk_239ed38::Unk_239ed38(void* a0, void* a1) : Unk_2399bf0(4) {
    Unk_64d090_Arg1* p1_ = static_cast<Unk_64d090_Arg1*>(a0);
    Unk_64d090_Arg2* p2_ = static_cast<Unk_64d090_Arg2*>(a1);
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_239ee70;
    Unk_64d090_Self_88* p0 = p1_->field_8;
    field_88 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64d090_Self_88_48*>(&p0->field_48)->vf2();
    }
    field_90 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_98 = 0;
    u64 v0 = p1_->field_20;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_30, field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_10);
    }
    field_120 = 0;
    field_128 = 0;
    field_110 = 0;
    field_118 = 0;
    u64 v1 = p1_->field_a0;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_b0, field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_90);
    }
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_239ee50;
    field_190 = nullptr;
    Unk_64d090_Self_88* p1 = field_88;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    void* p2 = p1->field_1b0;
    Unk_239cf20* r1 = p2_->vf2(0xf0, 0x10);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_239cf20(p2_, p2);
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0xf0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_64d090_Self_190_48*>(&r1->field_48)->vf2();
    }
    Unk_239cf20* p3 = field_190;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_64d090_Self_190_48*>(&p3->field_48)->vf3();
        field_190 = nullptr;
    }
    field_190 = r1;
}

// 0x710064d780
void Unk_64d780(void* a0, void* a1) {
    Unk_64d780_Self* self = static_cast<Unk_64d780_Self*>(a0);
    Unk_64d780_Arg1_0** p1_ = static_cast<Unk_64d780_Arg1_0**>(a1);
    Unk_64d780_Arg1_0* p0 = *p1_;
    s64 v0 = p0->vf0(1)->field_8;
    f64 v1 = static_cast<f64>(v0) / 1000000000.0;
    f32 v2 = self->field_270;
    f32 v3 = v2 + static_cast<f32>(v1);
    f32 v4 = v3;
    if (v3 >= 1e+04f) {
        v4 = 0.0f;
    }
    self->field_270 = v4;
}
