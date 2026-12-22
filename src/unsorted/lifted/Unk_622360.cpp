// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239b2b0_Self;
struct Unk_60e2b0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_622360_Local150_8;
struct Unk_236d2e8 {
    Unk_236d2e8(void*, u32, u32);
    Unk_236d2e8() {}
    u64 _0[0x1];
    Unk_622360_Local150_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_b0, 0xb0);
struct Unk_622360_Local150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_622360_Arg2 {
    u64 _0[0x8];
    s32* field_40;
    u8 _48[0x128];
    u8 field_170[0x8];
    u64 field_178;
    u8 _180[0x100];
    u8 field_280[0x8];
    u64 field_288;
    u8 _290[0x100];
    u8 field_390[0x8];
    void* field_398;
};
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_622360_Arg2, field_398, 0x398);
struct Unk_622360_S0 {
    u16 field_0;
    u8 _2[0x26];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_622360_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_622360_S0, field_28, 0x28);
struct Unk_622360_Local150_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_622360_Local150_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_62d4f0_Self_0;
struct Unk_62d4f0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    [[noreturn]] void __throw_out_of_range() const;
    Unk_62d4f0_Self_0* field_0;
    Unk_62d4f0_Self_0* field_8;
    void* field_10;
    Unk_62d4f0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_62d4f0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_62d4f0_Self_0* vf2(u64, u32);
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_62d4f0_Self_0_18;
struct Unk_62d4f0_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_62d4f0_Self_0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_62d4f0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Self_0, field_18, 0x18);
struct Unk_62d4f0_Self_0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_62d4f0_Arg1_0;
struct Unk_62d4f0_Arg1 {
    Unk_62d4f0_Arg1_0* field_0;
    Unk_62d4f0_Arg1_0* field_8;
    u8 _10[0x8];
    Unk_62d4f0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1, field_18, 0x18);
struct Unk_62d4f0_Arg1_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_62d4f0_Self_0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62d4f0_Arg1_0, field_18, 0x18);
struct Unk_62d4f0_Self_0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d4f0_Self_0_18, field_48, 0x48);
struct Unk_63d820_S1;
struct Unk_63d820_S0 {
    u64 _0[0x2d];
    Unk_63d820_S1* field_168;
    u8 _170[0x80];
};
PKMN_OFFSET_ASSERT(Unk_63d820_S0, field_168, 0x168);
struct Unk_63d820_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63d820_S4;
struct Unk_63d820_S3 {
    u64 _0[0x2a];
    Unk_63d820_S4* field_150;
    u8 _158[0x98];
};
PKMN_OFFSET_ASSERT(Unk_63d820_S3, field_150, 0x150);
struct Unk_63d820_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63d820_S7;
struct Unk_63d820_S6 {
    u64 _0[0x2b];
    Unk_63d820_S7* field_158;
    u8 _160[0x90];
};
PKMN_OFFSET_ASSERT(Unk_63d820_S6, field_158, 0x158);
struct Unk_63d820_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63d820_S10;
struct Unk_63d820_S9 {
    u64 _0[0x2c];
    Unk_63d820_S10* field_160;
    u8 _168[0x88];
};
PKMN_OFFSET_ASSERT(Unk_63d820_S9, field_160, 0x160);
struct Unk_63d820_S11 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63d820_S13;
struct Unk_63d820_S12 {
    u64 _0[0x9];
    Unk_63d820_S13* field_48;
    u8 _50[0x1a0];
};
PKMN_OFFSET_ASSERT(Unk_63d820_S12, field_48, 0x48);
struct Unk_63d820_S14 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63d820_Self {
    u64 _0[0xf7];
    void* field_7b8;
    u64 field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_63d820_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_63d820_Self, field_7c0, 0x7c0);
struct Unk_63d820_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63d820_S1, field_48, 0x48);
struct Unk_63d820_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63d820_S4, field_48, 0x48);
struct Unk_63d820_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63d820_S7, field_48, 0x48);
struct Unk_63d820_S10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63d820_S10, field_48, 0x48);
struct Unk_63d820_S13 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63d820_S13, field_48, 0x48);
struct Unk_645af0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
struct Unk_645af0_Local80;
struct Unk_5cfad0_Literal {
    Unk_645af0_Local80 Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_645af0_Local80_18;
struct Unk_645af0_Local80 {
    u64 _0[0x3];
    Unk_645af0_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_645af0_Local80, field_18, 0x18);
struct Unk_60f390_Result {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
struct Unk_645af0_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f7110_Result {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u32 field_c;
    struct {
        u8 field_10[0x40];
    };
    struct {
        u8 field_50[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_50, 0x50);
struct Unk_645af0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x48];
    Unk_645af0_Self_b0* field_b0;
    u8 _b8[0x148];
    u32 field_200;
    u32 field_204;
    u8 _208[0x68];
    void* field_270;
    void* field_278;
    u32 field_280;
    u8 _284[0xc];
    struct {
        u8 field_290[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_290, 0x290);
struct Unk_645af0_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_645af0_Local80_18, field_48, 0x48);
void Unk_6105d0(void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
u32 Unk_5fb390(Unk_239b2b0_Self*);
void Unk_60feb0(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
s32 Unk_5f8bc0(void*);
extern "C" float exp2f(float);
void Unk_5f7120_call(u64);
u64 Unk_60e2b0_call(const Unk_60e2b0*, u64, void*);
void Unk_60fc10(u64, void*, u64);
void Unk_609420(void*);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
extern u8 Unk_239e750;

// 0x7100622360
u64 Unk_622360(void*, void* a1, void* a2) {
    Unk_622360_Arg2* p2_ = static_cast<Unk_622360_Arg2*>(a2);
    Unk_236d2e8 l0;
    if (p2_->field_178 != 0) {
        new (&l0) Unk_236d2e8(p2_->field_170, 0, 1);
        Unk_6105d0(a1, &l0);
        new (&l0) Unk_236d1b8;
        Unk_622360_Local150_8* p0 = l0.field_8;
        if (p0 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), &l0);
            Unk_622360_Local150_8* p1 = l0.field_8;
            l0.field_8 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_622360_Local150_8_48*>(&p1->field_48)->vf3();
            }
        } else {
            l0.field_8 = nullptr;
        }
        u64 v0 = l0.field_98;
        if (v0 != 0) {
            void* p2 = l0.field_b0;
            memset(l0.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
        u64 v1 = l0.field_18;
        if (v1 != 0) {
            void* p3 = l0.field_30;
            memset(l0.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p3);
        }
        Unk_622360_Local150_8* p4 = l0.field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_622360_Local150_8_48*>(&p4->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    }
    if (p2_->field_288 != 0) {
        new (&l0) Unk_236d2e8(p2_->field_280, 0, 8);
        Unk_6105d0(a1, &l0);
        new (&l0) Unk_236d1b8;
        Unk_622360_Local150_8* p5 = l0.field_8;
        if (p5 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), &l0);
            Unk_622360_Local150_8* p6 = l0.field_8;
            l0.field_8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_622360_Local150_8_48*>(&p6->field_48)->vf3();
            }
        } else {
            l0.field_8 = nullptr;
        }
        u64 v2 = l0.field_98;
        if (v2 != 0) {
            void* p7 = l0.field_b0;
            memset(l0.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p7);
        }
        u64 v3 = l0.field_18;
        if (v3 != 0) {
            void* p8 = l0.field_30;
            memset(l0.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p8);
        }
        Unk_622360_Local150_8* p9 = l0.field_8;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_622360_Local150_8_48*>(&p9->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    }
    void* p10 = p2_->field_398;
    if (p10 == nullptr) {
        return 0;
    }
    s32* p11 = p2_->field_40;
    Unk_622360_S0* p12 = reinterpret_cast<Unk_622360_S0*>(reinterpret_cast<u64>(p11) - *p11);
    u32 v4;
    if (p12->field_0 < 0x29) {
        v4 = 0;
    } else {
        u16 v5 = p12->field_28;
        if (static_cast<u64>(v5) != 0) {
            u8 v6 = reinterpret_cast<u8*>(p11)[v5];
            v4 = v6;
        } else {
            v4 = 0;
        }
    }
    if (v4 != 0) {
        void* p13 = p2_->field_390;
        u32 v7 = Unk_5fb390(static_cast<Unk_239b2b0_Self*>(p10)) - 1;
        new (&l0) Unk_236d2e8(p13, static_cast<s32>(v7) < 1 ? v7 : 1, 0x10);
    } else {
        Unk_60feb0(&l0, 0x10);
    }
    Unk_6105d0(a1, &l0);
    new (&l0) Unk_236d1b8;
    Unk_622360_Local150_8* p14 = l0.field_8;
    if (p14 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p14), &l0);
        Unk_622360_Local150_8* p15 = l0.field_8;
        l0.field_8 = nullptr;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_622360_Local150_8_48*>(&p15->field_48)->vf3();
        }
    } else {
        l0.field_8 = nullptr;
    }
    u64 v8 = l0.field_98;
    if (v8 != 0) {
        void* p16 = l0.field_b0;
        memset(l0.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(p16);
    }
    u64 v9 = l0.field_18;
    if (v9 != 0) {
        void* p17 = l0.field_30;
        memset(l0.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v9)(p17);
    }
    Unk_622360_Local150_8* p18 = l0.field_8;
    if (p18 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_622360_Local150_8_48*>(&p18->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}

// 0x710062d4f0
void Unk_62d4f0(void* a0, void* a1) {
    Unk_62d4f0_Arg1* p1_ = static_cast<Unk_62d4f0_Arg1*>(a1);
    Unk_62d4f0_Self_18* p0 = p1_->field_18;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    Unk_62d4f0_Arg1_0* p1 = p1_->field_0;
    Unk_62d4f0_Arg1_0* p2 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 == p1) {
        return;
    }
    s64 v1 = static_cast<s64>(v0) >> 5;
    if (static_cast<u64>(v1) >> 0x3b != 0) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    Unk_62d4f0_Self_0* r0 = p0->vf2(v0, 8);
    if (r0 == nullptr) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = r0 + v1;
    Unk_62d4f0_Arg1_0* p3 = p1_->field_0;
    Unk_62d4f0_Arg1_0* p4 = p1_->field_8;
    Unk_62d4f0_Arg1_0* p5 = p3;
    Unk_62d4f0_Self_0* p6 = r0;
    while (p5 != p4) {
        u32 v2 = Unk_2771620;
        Unk_62d4f0_Self_18* p7 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r1->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v3] = reinterpret_cast<u64>(p7);
        ++r1->field_80;
        p6->field_0 = p5->field_0;
        p6->field_8 = p5->field_8;
        p6->field_10 = p5->field_10;
        Unk_62d4f0_Self_0_18* p8 = p5->field_18;
        p6->field_18 = p8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_62d4f0_Self_0_18_48*>(&p8->field_48)->vf2();
        }
        --r1->field_80;
        Unk_62d4f0_Self_0* p9 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
        Unk_62d4f0_Arg1_0* p10 = p5 + 1;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p9 + 1;
        p5 = p10;
        p6 = p9 + 1;
    }
}

// 0x710063d820
void Unk_63d820(void* a0, void* a1) {
    Unk_63d820_Self* self = static_cast<Unk_63d820_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    u64 v1 = self->field_7c0;
    void* p0 = self->field_7b8;
    if ((static_cast<s64>(v1 - reinterpret_cast<u64>(p0)) >> 4) * 0xef7bdef7bdef7bdf <=
        static_cast<u64>(v0)) {
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_7b8)
            ->__throw_out_of_range();
    }
    Unk_63d820_S0* p1 = &static_cast<Unk_63d820_S0*>(p0)[v0];
    Unk_63d820_S1* p2 = p1->field_168;
    p1->field_168 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_63d820_S2*>(&p2->field_48)->vf3();
    }
    Unk_63d820_S3* p3 = &static_cast<Unk_63d820_S3*>(p0)[v0];
    Unk_63d820_S4* p4 = p3->field_150;
    p3->field_150 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_63d820_S5*>(&p4->field_48)->vf3();
    }
    Unk_63d820_S6* p5 = &static_cast<Unk_63d820_S6*>(p0)[v0];
    Unk_63d820_S7* p6 = p5->field_158;
    p5->field_158 = nullptr;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_63d820_S8*>(&p6->field_48)->vf3();
    }
    Unk_63d820_S9* p7 = &static_cast<Unk_63d820_S9*>(p0)[v0];
    Unk_63d820_S10* p8 = p7->field_160;
    p7->field_160 = nullptr;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_63d820_S11*>(&p8->field_48)->vf3();
    }
    Unk_63d820_S12* p9 = &static_cast<Unk_63d820_S12*>(p0)[v0];
    Unk_63d820_S13* p10 = p9->field_48;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10),
                   reinterpret_cast<u8*>(static_cast<Unk_Stride<0x1f0>*>(p0) + v0) + 0x40);
        Unk_63d820_S13* p11 = p9->field_48;
        p9->field_48 = nullptr;
        if (p11 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_63d820_S14*>(&p11->field_48)->vf3();
        return;
    }
    p9->field_48 = nullptr;
}

// 0x7100645af0
void Unk_645af0(void* a0) {
    Unk_645af0_Self* self = static_cast<Unk_645af0_Self*>(a0);
    u32 v0 = self->field_200;
    u32 v1 = self->field_204;
    u32 r0 = self->field_b0->vf8();
    void* p0 = self->field_278;
    u32 v2 = v0 + r0 * v1;
    Unk_645af0_Local80 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0x389ba311a7b1e081;
    l0.field_8 = "blendCubemapConstant";
    l0.field_10 = 0x14;
    new (&l1) Unk_645af0_Local80((&l0)->Unk_5cfad0());
    Unk_60f390_Result* r1 = Unk_60f390(p0, static_cast<u64>(v2), &l1);
    Unk_5f7110_Result* p1;
    void* p2;
    if (r1 != nullptr) {
        s32 v3 = Unk_2777120;
        r1->field_138 = v3;
        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r1));
        Unk_5f7110_Result* r2 = Unk_5f7110_call(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r1) + v3) + 0x58);
        p1 = r2;
        p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r1) + v3) + 0x58;
    } else {
        p1 = nullptr;
        p2 = nullptr;
    }
    Unk_645af0_Local80_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_645af0_Local80_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (p1 != nullptr) {
        f32 v4 = static_cast<f32>(v1);
        f32 v5 = static_cast<f32>(Unk_5f8bc0(self->field_b0));
        f32 r3 = exp2f(v4);
        p1->field_4 = static_cast<f32>(v0);
        p1->field_0 = v5 / r3;
        p1->field_8 = v4;
        p1->field_c = self->field_280;
        *reinterpret_cast<Unk_Block<0x40>*>(p1->field_10) = *reinterpret_cast<Unk_Block<0x40>*>(
            reinterpret_cast<Unk_Stride<0x40>*>(&Unk_239e750) + v0);
        *reinterpret_cast<Unk_Block<0x40>*>(p1->field_50) =
            *reinterpret_cast<Unk_Block<0x40>*>(self->field_290);
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    void* p4 = self->field_278;
    l0.field_0 = 0x389ba311a7b1e081;
    l0.field_8 = "blendCubemapConstant";
    l0.field_10 = 0x14;
    new (&l1) Unk_645af0_Local80((&l0)->Unk_5cfad0());
    Unk_60f390_Result* r4 = Unk_60f390(p4, static_cast<u64>(v2), &l1);
    Unk_645af0_Local80_18* p5 = l1.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_645af0_Local80_18_48*>(&p5->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    void* p6 = self->field_270;
    l0.field_0 = 0x389ba311a7b1e081;
    l0.field_8 = "blendCubemapConstant";
    l0.field_10 = 0x14;
    new (&l1) Unk_645af0_Local80((&l0)->Unk_5cfad0());
    u64 r5 = Unk_60e2b0_call(static_cast<const Unk_60e2b0*>(p6), 0, &l1);
    Unk_645af0_Local80_18* p7 = l1.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_645af0_Local80_18_48*>(&p7->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (r4 != nullptr && r5 != 0) {
        Unk_60fc10(r5, self->field_60, reinterpret_cast<u64>(r4));
    }
    Unk_609420(self);
}
