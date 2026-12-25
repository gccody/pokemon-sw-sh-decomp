// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_fb98b0_Pair {
    u32 field_0;
    u32 field_4;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
struct Unk_fb98b0_Arg1;
struct Unk_fb98b0_Self_138;
struct Unk_fb98b0_Self_230;
struct Unk_2402dc8 : Unk_23f4e40 {
    ~Unk_2402dc8();
    Unk_2402dc8(void*, void*);
    Unk_fb98b0_Arg1* field_88;
    u8 field_90[0x10];
    u64 field_a0;
    bool field_a8;
    u8 _a9[0x7];
    u64 field_b0;
    u8 field_b8[0x30];
    u8 field_e8[0x20];
    u8 field_108;
    u8 _109[0x3];
    u32 field_10c;
    u64 field_110;
    bool field_118;
    u8 _119[0x3];
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    bool field_128;
    u8 _129[0x7];
    u64 field_130;
    Unk_fb98b0_Self_138* field_138;
    bool field_140;
    u8 _141[0x7];
    u8 field_148[0x30];
    bool field_178;
    u8 _179[0x7];
    struct {
        u8 field_180[0x20];
    };
    u32 field_1a0;
    Unk_fb98b0_Pair field_1a4;
    bool field_1ac;
    u8 _1ad[0x3];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
    u16 field_1d4;
    u8 _1d6[0x2];
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    bool field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
    u32 field_200;
    u8 _204[0x4];
    u32 field_208;
    u32 field_20c;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    Unk_fb98b0_Self_230* field_230;
    u32 field_238;
    u8 _23c[0x4];
    u8 field_240[0x18];
    u64 field_258;
    u64 field_260;
    u32 field_268;
    u8 _26c[0x4];
    u32 field_270;
    u8 _274[0x4];
    u64 field_278;
    u16 field_280;
    u8 _282[0x2];
    u32 field_284;
    u16 field_288;
    u8 _28a[0x2];
    u32 field_28c;
    bool field_290;
};
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_2402dc8, field_290, 0x290);
struct Unk_fb98b0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fd7eb0_Entries {
    Unk_fd7eb0_Entries(const Unk_fd7eb0_Entries&);
};
struct Unk_fb98b0_Arg2 {
    u64 field_0;
    Unk_fb98b0_Self_138* field_8;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x30];
    u8 field_48;
    u8 _49[0x7];
    struct {
        u8 field_50[0x20];
    };
    u32 field_70;
    Unk_fb98b0_Pair field_74;
    u8 field_7c;
    u8 _7d[0x3];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg2, field_80, 0x80);
struct Unk_fb98b0_Self_230_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_fb98b0_Arg1 {
    u64 _0[0x66];
    u64 field_330;
    u64 field_338;
    u64 field_340;
    Unk_fb98b0_Self_230* field_348;
};
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg1, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg1, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fb98b0_Arg1, field_348, 0x348);
struct Unk_fb98b0_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb98b0_Self_138, field_48, 0x48);
struct Unk_fb98b0_Self_230 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb98b0_Self_230, field_48, 0x48);

// 0x7100fb98b0
Unk_2402dc8::Unk_2402dc8(void* a0, void* a1) : Unk_23f4e40() {
    Unk_fb98b0_Arg1* p1_ = static_cast<Unk_fb98b0_Arg1*>(a0);
    Unk_fb98b0_Arg2* p2_ = static_cast<Unk_fb98b0_Arg2*>(a1);
    field_88 = p1_;
    memset(field_90, 0, 0xc);
    field_a0 = 0;
    field_a8 = false;
    field_b0 = 0;
    memset(field_b8, 0, 0x30);
    memset(field_e8, 0, 0x20);
    field_108 = 1;
    field_10c = 0x64;
    field_110 = 0;
    field_118 = false;
    field_11c = static_cast<u32>(-1);
    field_120 = -1;
    field_124 = 4;
    field_128 = false;
    field_130 = p2_->field_0;
    Unk_fb98b0_Self_138* p0 = p2_->field_8;
    field_138 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb98b0_Self_138_48*>(&p0->field_48)->vf2();
    }
    field_140 = false;
    if (p2_->field_10 != 0) {
        void* p1 = p2_->field_18;
        new (reinterpret_cast<Unk_fd7eb0_Entries*>(field_148))
            Unk_fd7eb0_Entries(*static_cast<Unk_fd7eb0_Entries*>(p1));
        field_140 = true;
    }
    field_178 = false;
    if (p2_->field_48 != 0) {
        *reinterpret_cast<Unk_Block<0x20>*>(field_180) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_->field_50);
        field_178 = true;
    }
    field_1a0 = p2_->field_70;
    field_1a4 = p2_->field_74;
    field_1ac = false;
    if (p2_->field_7c != 0) {
        field_1b0 = p2_->field_80;
        field_1ac = true;
    }
    field_1b8 = 0;
    field_1c0 = 0xffffffff00000008;
    field_1c8 = 0x6ffffffff;
    field_1d0 = static_cast<u32>(-1);
    field_1d4 = 0;
    field_1d8 = 0;
    field_1e0 = 0;
    field_1e8 = 0;
    field_1f0 = 0;
    field_1f8 = false;
    field_1fc = 3;
    field_200 = 1;
    field_208 = 0;
    field_20c = 0;
    reinterpret_cast<u32*>(&field_210)[0] = 0;
    reinterpret_cast<u32*>(&field_210)[1] = 0;
    field_218 = p1_->field_330;
    field_220 = p1_->field_338;
    field_228 = p1_->field_340;
    Unk_fb98b0_Self_230* p2 = p1_->field_348;
    field_230 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fb98b0_Self_230_48*>(&p2->field_48)->vf2();
    }
    field_238 = 0;
    memset(field_240, 0, 0x18);
    field_258 = field_8;
    field_260 = 0;
    field_268 = 0;
    field_270 = 0;
    field_278 = 0;
    field_280 = 0;
    field_284 = 6;
    field_288 = 0;
    field_28c = 0;
    field_290 = false;
}
