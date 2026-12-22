// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_1269d00_Self_10;
struct Unk_1269d00_Self_450;
struct Unk_1269d00_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_1269d00_Self_10* field_10;
    struct {
        u8 field_18[0x5c];
    };
    u8 _74[0xc];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    u32 field_100;
    u8 _104[0xc];
    struct {
        u64 field_110;
        u64 field_118;
        u64 field_120;
        u64 field_128;
    };
    u8 field_130[0x60];
    struct {
        u64 field_190;
        u64 field_198;
        u64 field_1a0;
        u64 field_1a8;
    };
    u8 field_1b0[0x60];
    struct {
        u64 field_210;
        u64 field_218;
        u64 field_220;
        u64 field_228;
    };
    u8 field_230[0x60];
    struct {
        u64 field_290;
        u64 field_298;
        u64 field_2a0;
        u64 field_2a8;
    };
    u8 field_2b0[0x60];
    struct {
        u64 field_310;
        u64 field_318;
        u64 field_320;
        u64 field_328;
    };
    u8 field_330[0x60];
    struct {
        u64 field_390;
        u64 field_398;
        u64 field_3a0;
        u64 field_3a8;
    };
    u8 field_3b0[0x60];
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u8 _448[0x8];
    Unk_1269d00_Self_450* field_450;
    u8 _458[0x8];
    struct {
        u64 field_460;
        u64 field_468;
        u64 field_470;
        u64 field_478;
    };
    u8 field_480[0x60];
    u8 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_1269d00_Self, field_4e0, 0x4e0);
struct Unk_1269d00_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1269d00_Arg1 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_1269d00_Self_10* field_10;
    struct {
        u8 field_18[0x5c];
    };
    u8 _74[0xc];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    u32 field_100;
    u8 _104[0xc];
    struct {
        u64 field_110;
        u64 field_118;
        u64 field_120;
        u64 field_128;
    };
    u8 field_130[0x60];
    struct {
        u64 field_190;
        u64 field_198;
        u64 field_1a0;
        u64 field_1a8;
    };
    u8 field_1b0[0x60];
    struct {
        u64 field_210;
        u64 field_218;
        u64 field_220;
        u64 field_228;
    };
    u8 field_230[0x60];
    struct {
        u64 field_290;
        u64 field_298;
        u64 field_2a0;
        u64 field_2a8;
    };
    u8 field_2b0[0x60];
    struct {
        u64 field_310;
        u64 field_318;
        u64 field_320;
        u64 field_328;
    };
    u8 field_330[0x60];
    struct {
        u64 field_390;
        u64 field_398;
        u64 field_3a0;
        u64 field_3a8;
    };
    u8 field_3b0[0x60];
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u8 _448[0x8];
    Unk_1269d00_Self_450* field_450;
    u8 _458[0x8];
    struct {
        u64 field_460;
        u64 field_468;
        u64 field_470;
        u64 field_478;
    };
    u8 field_480[0x60];
    u8 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_1269d00_Arg1, field_4e0, 0x4e0);
struct Unk_1269d00_Self_450_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1269d00_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1269d00_Self_10, field_48, 0x48);
struct Unk_1269d00_Self_450 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1269d00_Self_450, field_48, 0x48);
struct Unk_126b5b0_Return;
struct Unk_126b5b0_Self_68;
struct Unk_24284d0 {
    Unk_126b5b0_Return Unk_126b5b0();
    u64 _0[0xd];
    Unk_126b5b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_68, 0x68);
struct Unk_126b5b0_Return_0;
struct Unk_126b5b0_Return {
    Unk_126b5b0_Return() {}
    Unk_126b5b0_Return(const Unk_126b5b0_Return&);
    Unk_126b5b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_126b5b0_Return, field_0, 0x0);
struct Unk_126b5b0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_126b5b0_Self_68 {
    u64 _0[0x85];
    Unk_126b5b0_Return_0* field_428;
};
PKMN_OFFSET_ASSERT(Unk_126b5b0_Self_68, field_428, 0x428);
struct Unk_126b5b0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126b5b0_Return_0, field_48, 0x48);

// 0x7101269d00
Unk_1269d00_Self* Unk_1269d00(void* a0, void* a1) {
    Unk_1269d00_Self* self = static_cast<Unk_1269d00_Self*>(a0);
    Unk_1269d00_Arg1* p1_ = static_cast<Unk_1269d00_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    self->field_8 = p1_->field_8;
    self->field_0 = v0;
    Unk_1269d00_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1269d00_Self_10_48*>(&p0->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_1269d00_Self_10* p1 = p1_->field_10;
    p1_->field_10 = nullptr;
    self->field_10 = p1;
    *reinterpret_cast<Unk_Block<0x5c>*>(self->field_18) =
        *reinterpret_cast<Unk_Block<0x5c>*>(p1_->field_18);
    u64 v1 = self->field_88;
    if (v1 != 0) {
        void* p2 = self->field_a0;
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = p1_->field_98;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p1_->field_a0, self->field_a0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_80) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_80);
        u64 v3 = p1_->field_88;
        if (v3 != 0) {
            p1_->field_90 = 0;
            p1_->field_98 = 0;
            p1_->field_80 = 0;
            p1_->field_88 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(p1_->field_a0);
        }
    }
    self->field_100 = p1_->field_100;
    u64 v4 = self->field_118;
    if (v4 != 0) {
        void* p3 = self->field_130;
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p3);
    }
    u64 v5 = p1_->field_128;
    if (v5 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v5)(p1_->field_130, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_110);
        u64 v6 = p1_->field_118;
        if (v6 != 0) {
            p1_->field_120 = 0;
            p1_->field_128 = 0;
            p1_->field_110 = 0;
            p1_->field_118 = 0;
            reinterpret_cast<void (*)(void*)>(v6)(p1_->field_130);
        }
    }
    u64 v7 = self->field_198;
    if (v7 != 0) {
        void* p4 = self->field_1b0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        self->field_190 = 0;
        self->field_198 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p4);
    }
    u64 v8 = p1_->field_1a8;
    if (v8 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v8)(p1_->field_1b0, self->field_1b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_190) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_190);
        u64 v9 = p1_->field_198;
        if (v9 != 0) {
            p1_->field_1a0 = 0;
            p1_->field_1a8 = 0;
            p1_->field_190 = 0;
            p1_->field_198 = 0;
            reinterpret_cast<void (*)(void*)>(v9)(p1_->field_1b0);
        }
    }
    u64 v10 = self->field_218;
    if (v10 != 0) {
        void* p5 = self->field_230;
        self->field_220 = 0;
        self->field_228 = 0;
        self->field_210 = 0;
        self->field_218 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p5);
    }
    u64 v11 = p1_->field_228;
    if (v11 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v11)(p1_->field_230, self->field_230);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_210) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_210);
        u64 v12 = p1_->field_218;
        if (v12 != 0) {
            p1_->field_220 = 0;
            p1_->field_228 = 0;
            p1_->field_210 = 0;
            p1_->field_218 = 0;
            reinterpret_cast<void (*)(void*)>(v12)(p1_->field_230);
        }
    }
    u64 v13 = self->field_298;
    if (v13 != 0) {
        void* p6 = self->field_2b0;
        self->field_2a0 = 0;
        self->field_2a8 = 0;
        self->field_290 = 0;
        self->field_298 = 0;
        reinterpret_cast<void (*)(void*)>(v13)(p6);
    }
    u64 v14 = p1_->field_2a8;
    if (v14 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v14)(p1_->field_2b0, self->field_2b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_290) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_290);
        u64 v15 = p1_->field_298;
        if (v15 != 0) {
            p1_->field_2a0 = 0;
            p1_->field_2a8 = 0;
            p1_->field_290 = 0;
            p1_->field_298 = 0;
            reinterpret_cast<void (*)(void*)>(v15)(p1_->field_2b0);
        }
    }
    u64 v16 = self->field_318;
    if (v16 != 0) {
        void* p7 = self->field_330;
        self->field_320 = 0;
        self->field_328 = 0;
        self->field_310 = 0;
        self->field_318 = 0;
        reinterpret_cast<void (*)(void*)>(v16)(p7);
    }
    u64 v17 = p1_->field_328;
    if (v17 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v17)(p1_->field_330, self->field_330);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_310) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_310);
        u64 v18 = p1_->field_318;
        if (v18 != 0) {
            p1_->field_320 = 0;
            p1_->field_328 = 0;
            p1_->field_310 = 0;
            p1_->field_318 = 0;
            reinterpret_cast<void (*)(void*)>(v18)(p1_->field_330);
        }
    }
    u64 v19 = self->field_398;
    if (v19 != 0) {
        void* p8 = self->field_3b0;
        self->field_3a0 = 0;
        self->field_3a8 = 0;
        self->field_390 = 0;
        self->field_398 = 0;
        reinterpret_cast<void (*)(void*)>(v19)(p8);
    }
    u64 v20 = p1_->field_3a8;
    if (v20 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v20)(p1_->field_3b0, self->field_3b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_390) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_390);
        u64 v21 = p1_->field_398;
        if (v21 != 0) {
            p1_->field_3a0 = 0;
            p1_->field_3a8 = 0;
            p1_->field_390 = 0;
            p1_->field_398 = 0;
            reinterpret_cast<void (*)(void*)>(v21)(p1_->field_3b0);
        }
    }
    u64 v22 = p1_->field_418;
    self->field_428 = p1_->field_428;
    self->field_418 = v22;
    u64 v23 = p1_->field_410;
    self->field_420 = p1_->field_420;
    self->field_410 = v23;
    u64 v24 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x445);
    self->field_438 = p1_->field_438;
    u64 v25 = p1_->field_430;
    u64 v26 = p1_->field_440;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x445) = v24;
    Unk_1269d00_Self_450* p9 = self->field_450;
    self->field_440 = v26;
    self->field_430 = v25;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1269d00_Self_450_48*>(&p9->field_48)->vf3();
        self->field_450 = nullptr;
    }
    Unk_1269d00_Self_450* p10 = p1_->field_450;
    p1_->field_450 = nullptr;
    self->field_450 = p10;
    u64 v27 = self->field_468;
    if (v27 != 0) {
        void* p11 = self->field_480;
        self->field_470 = 0;
        self->field_478 = 0;
        self->field_460 = 0;
        self->field_468 = 0;
        reinterpret_cast<void (*)(void*)>(v27)(p11);
    }
    u64 v28 = p1_->field_478;
    if (v28 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v28)(p1_->field_480, self->field_480);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_460) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_460);
        u64 v29 = p1_->field_468;
        if (v29 != 0) {
            p1_->field_470 = 0;
            p1_->field_478 = 0;
            p1_->field_460 = 0;
            p1_->field_468 = 0;
            reinterpret_cast<void (*)(void*)>(v29)(p1_->field_480);
        }
    }
    self->field_4e0 = p1_->field_4e0;
    return self;
}

// 0x710126b5b0
Unk_126b5b0_Return Unk_24284d0::Unk_126b5b0() {
    Unk_126b5b0_Return result;
    Unk_126b5b0_Return_0* p0 = field_68->field_428;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_126b5b0_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}
