// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_5f3860_Self_60;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    void* field_58;
    Unk_5f3860_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b130, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b130, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b130, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b130, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b130, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b130, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b130, field_a0, 0xa0);
struct Unk_5f3860_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_239b070_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b070_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b070 : Unk_239b070_0, Unk_239b070_48 {
    void vf0();
    Unk_239b070() {}
};
struct Unk_5f7fd0_Self_68;
struct Unk_5f7fd0_Self_98;
struct Unk_5f7fd0_Self_c8;
struct Unk_5f7fd0_Self_118;
struct Unk_5f7fd0_Self_148;
struct Unk_5f7fd0_Self_178;
struct Unk_5f7fd0_Self_1a8;
struct Unk_5f7fd0_Self_1d8;
struct Unk_5f7fd0_Self_208;
struct Unk_5f7fd0_Self_238;
struct Unk_5f7fd0_Self_268;
struct Unk_5f7fd0_Self_298;
struct Unk_5f7fd0_Self_2c8;
struct Unk_5f7fd0_Self_2f8;
struct Unk_5f7fd0_Self_328;
struct Unk_5f7fd0_Self_358;
struct Unk_5f7fd0_Self_388;
struct Unk_5f7fd0_Self_3b8;
struct Unk_5f7fd0_Self_3e8;
struct Unk_239b0e0_0 {
    virtual ~Unk_239b0e0_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239b0e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239b0e0 : Unk_239b0e0_0, Unk_239b0e0_48 {
    ~Unk_239b0e0();
    static void operator delete(void*) {}
    u64 field_50;
    u64 field_58;
    u64 field_60;
    Unk_5f7fd0_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    Unk_5f7fd0_Self_98* field_98;
    u8 _a0[0x10];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_5f7fd0_Self_c8* field_c8;
    u8 _d0[0x1c];
    u8 field_ec[0x14];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    Unk_5f7fd0_Self_118* field_118;
    u8 _120[0x10];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    Unk_5f7fd0_Self_148* field_148;
    u8 _150[0x10];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    Unk_5f7fd0_Self_178* field_178;
    u8 _180[0x10];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    Unk_5f7fd0_Self_1a8* field_1a8;
    u8 _1b0[0x10];
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    Unk_5f7fd0_Self_1d8* field_1d8;
    u8 _1e0[0x10];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    Unk_5f7fd0_Self_208* field_208;
    u8 _210[0x10];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    Unk_5f7fd0_Self_238* field_238;
    u8 _240[0x10];
    u64 field_250;
    u64 field_258;
    u64 field_260;
    Unk_5f7fd0_Self_268* field_268;
    u8 _270[0x10];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    Unk_5f7fd0_Self_298* field_298;
    u8 _2a0[0x10];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_5f7fd0_Self_2c8* field_2c8;
    u8 _2d0[0x10];
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    Unk_5f7fd0_Self_2f8* field_2f8;
    u8 _300[0x10];
    u64 field_310;
    u64 field_318;
    u64 field_320;
    Unk_5f7fd0_Self_328* field_328;
    u8 _330[0x10];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    Unk_5f7fd0_Self_358* field_358;
    u8 _360[0x10];
    u64 field_370;
    u64 field_378;
    u64 field_380;
    Unk_5f7fd0_Self_388* field_388;
    u8 _390[0x10];
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    Unk_5f7fd0_Self_3b8* field_3b8;
    u8 _3c0[0x10];
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    Unk_5f7fd0_Self_3e8* field_3e8;
    u8 _3f0[0x1c];
    u8 field_40c[0x18];
    u8 field_424[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_424, 0x424);
struct Unk_5f7fd0_Self_3e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_3b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_388 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_358 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_328 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_2f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_298 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_268 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_238 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_208 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_1d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_1a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f7fd0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_5f3d80(void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x71005f3860
void Unk_5f3860(void* a0) {
    new (a0) Unk_239b070;
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_88;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_239b130*>(a0)->field_a0;
        static_cast<Unk_239b130*>(a0)->field_90 = 0;
        static_cast<Unk_239b130*>(a0)->field_98 = 0;
        static_cast<Unk_239b130*>(a0)->field_80 = 0;
        static_cast<Unk_239b130*>(a0)->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    void* p1 = static_cast<Unk_239b130*>(a0)->field_58;
    static_cast<Unk_239b130*>(a0)->field_58 = nullptr;
    if (p1 != nullptr) {
        u64 v1 = static_cast<Unk_239b130*>(a0)->field_68;
        if (v1 >= 0x170) {
            void* p2 = p1;
            u64 v2 = 0;
            do {
                Unk_5f3d80(p2);
                p2 = static_cast<u8*>(p2) + 0x170;
                v2 = v2 + 1;
            } while (v2 < (v1 >> 4) / 0x17);
        }
        static_cast<Unk_239b130*>(a0)->field_60->vf3(p1, static_cast<Unk_239b130*>(a0)->field_68,
                                                     static_cast<Unk_239b130*>(a0)->field_70);
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x71005f7fd0
Unk_239b0e0::~Unk_239b0e0() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_424));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_40c));
    u64 v0 = field_3d0;
    if (v0 != 0) {
        field_3d8 = v0;
        u64 v1 = field_3e0;
        field_3e8->vf3(v0, v1 - v0, 8);
    }
    u64 v2 = field_3a0;
    if (v2 != 0) {
        field_3a8 = v2;
        u64 v3 = field_3b0;
        field_3b8->vf3(v2, v3 - v2, 8);
    }
    u64 v4 = field_370;
    if (v4 != 0) {
        field_378 = v4;
        u64 v5 = field_380;
        field_388->vf3(v4, v5 - v4, 8);
    }
    u64 v6 = field_340;
    if (v6 != 0) {
        field_348 = v6;
        u64 v7 = field_350;
        field_358->vf3(v6, v7 - v6, 8);
    }
    u64 v8 = field_310;
    if (v8 != 0) {
        field_318 = v8;
        u64 v9 = field_320;
        field_328->vf3(v8, v9 - v8, 8);
    }
    u64 v10 = field_2e0;
    if (v10 != 0) {
        field_2e8 = v10;
        u64 v11 = field_2f0;
        field_2f8->vf3(v10, v11 - v10, 8);
    }
    u64 v12 = field_2b0;
    if (v12 != 0) {
        field_2b8 = v12;
        u64 v13 = field_2c0;
        field_2c8->vf3(v12, v13 - v12, 8);
    }
    u64 v14 = field_280;
    if (v14 != 0) {
        field_288 = v14;
        u64 v15 = field_290;
        field_298->vf3(v14, v15 - v14, 8);
    }
    u64 v16 = field_250;
    if (v16 != 0) {
        field_258 = v16;
        u64 v17 = field_260;
        field_268->vf3(v16, v17 - v16, 8);
    }
    u64 v18 = field_220;
    if (v18 != 0) {
        field_228 = v18;
        u64 v19 = field_230;
        field_238->vf3(v18, v19 - v18, 8);
    }
    u64 v20 = field_1f0;
    if (v20 != 0) {
        field_1f8 = v20;
        u64 v21 = field_200;
        field_208->vf3(v20, v21 - v20, 8);
    }
    u64 v22 = field_1c0;
    if (v22 != 0) {
        field_1c8 = v22;
        u64 v23 = field_1d0;
        field_1d8->vf3(v22, v23 - v22, 8);
    }
    u64 v24 = field_190;
    if (v24 != 0) {
        field_198 = v24;
        u64 v25 = field_1a0;
        field_1a8->vf3(v24, v25 - v24, 8);
    }
    u64 v26 = field_160;
    if (v26 != 0) {
        field_168 = v26;
        u64 v27 = field_170;
        field_178->vf3(v26, v27 - v26, 8);
    }
    u64 v28 = field_130;
    if (v28 != 0) {
        field_138 = v28;
        u64 v29 = field_140;
        field_148->vf3(v28, v29 - v28, 8);
    }
    u64 v30 = field_100;
    if (v30 != 0) {
        field_108 = v30;
        u64 v31 = field_110;
        field_118->vf3(v30, v31 - v30, 8);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_ec));
    u64 v32 = field_b0;
    if (v32 != 0) {
        field_b8 = v32;
        u64 v33 = field_c0;
        field_c8->vf3(v32, v33 - v32, 8);
    }
    u64 v34 = field_80;
    if (v34 != 0) {
        field_88 = v34;
        u64 v35 = field_90;
        field_98->vf3(v34, v35 - v34, 8);
    }
    u64 v36 = field_50;
    if (v36 == 0) {
        return;
    }
    field_58 = v36;
    u64 v37 = field_60;
    field_68->vf3(v36, v37 - v36, 8);
}
