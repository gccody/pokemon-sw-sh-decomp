// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239b0e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239b0e0 : Unk_236d378, Unk_239b0e0_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_239b0e0();
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u32 field_e0;
    u8 _e4[0x8];
    u8 field_ec[0xc];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u32 field_158;
    u8 _15c[0x4];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u32 field_1b8;
    u8 _1bc[0x4];
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u32 field_1e8;
    u8 _1ec[0x4];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u32 field_218;
    u8 _21c[0x4];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u32 field_248;
    u8 _24c[0x4];
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u32 field_278;
    u8 _27c[0x4];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u32 field_2a8;
    u8 _2ac[0x4];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u32 field_2d8;
    u8 _2dc[0x4];
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u32 field_308;
    u8 _30c[0x4];
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u32 field_338;
    u8 _33c[0x4];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u32 field_368;
    u8 _36c[0x4];
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    u64 field_390;
    u32 field_398;
    u8 _39c[0x4];
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u32 field_3c8;
    u8 _3cc[0x4];
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u32 field_3f8;
    u8 _3fc[0x10];
    u8 field_40c[0xc];
    u64 field_418;
    u8 _420[0x4];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_430, 0x430);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
extern u32 Unk_2771620;
extern u8 Unk_2774010;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_2774010 = 1;
}

// 0x71005ebb50
Unk_239b0e0::Unk_239b0e0() : Unk_236d378() {
    field_58 = 0;
    field_60 = 0;
    field_50 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5;
    if (r1 != nullptr) {
        u64 v3 = r1->field_80;
        if (v3 != 0) {
            u64 v4 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v3];
            v5 = v4;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    u64 v6;
    if (v5 == 0) {
        u64 r2 = Unk_65d700();
        v6 = r2;
    } else {
        v6 = v5;
    }
    field_68 = v6;
    field_70 = 0;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v9;
    if (r3 != nullptr) {
        u64 v7 = r3->field_80;
        if (v7 != 0) {
            u64 v8 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v7];
            v9 = v8;
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    u64 v10;
    if (v9 == 0) {
        u64 r4 = Unk_65d700();
        v10 = r4;
    } else {
        v10 = v9;
    }
    field_98 = v10;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v13;
    if (r5 != nullptr) {
        u64 v11 = r5->field_80;
        if (v11 != 0) {
            u64 v12 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r5) - 0x8)[v11];
            v13 = v12;
        } else {
            v13 = 0;
        }
    } else {
        v13 = 0;
    }
    u64 v14;
    if (v13 == 0) {
        u64 r6 = Unk_65d700();
        v14 = r6;
    } else {
        v14 = v13;
    }
    field_c8 = v14;
    field_d0 = 0;
    void* p0 = field_ec;
    field_d8 = 0;
    field_e0 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p0), static_cast<nn::os::EventClearMode>(1),
               false);
    field_108 = 0;
    field_110 = 0;
    field_f8 = 0;
    field_100 = 0;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v17;
    if (r7 != nullptr) {
        u64 v15 = r7->field_80;
        if (v15 != 0) {
            u64 v16 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r7) - 0x8)[v15];
            v17 = v16;
        } else {
            v17 = 0;
        }
    } else {
        v17 = 0;
    }
    u64 v18;
    if (v17 == 0) {
        u64 r8 = Unk_65d700();
        v18 = r8;
    } else {
        v18 = v17;
    }
    field_118 = v18;
    field_120 = 0;
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    field_140 = 0;
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v21;
    if (r9 != nullptr) {
        u64 v19 = r9->field_80;
        if (v19 != 0) {
            u64 v20 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r9) - 0x8)[v19];
            v21 = v20;
        } else {
            v21 = 0;
        }
    } else {
        v21 = 0;
    }
    u64 v22;
    if (v21 == 0) {
        u64 r10 = Unk_65d700();
        v22 = r10;
    } else {
        v22 = v21;
    }
    field_148 = v22;
    field_150 = 0;
    field_158 = 0;
    field_160 = 0;
    field_168 = 0;
    field_170 = 0;
    Unk_17e9010_Result* r11 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v25;
    if (r11 != nullptr) {
        u64 v23 = r11->field_80;
        if (v23 != 0) {
            u64 v24 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r11) - 0x8)[v23];
            v25 = v24;
        } else {
            v25 = 0;
        }
    } else {
        v25 = 0;
    }
    u64 v26;
    if (v25 == 0) {
        u64 r12 = Unk_65d700();
        v26 = r12;
    } else {
        v26 = v25;
    }
    field_178 = v26;
    field_180 = 0;
    field_188 = 0;
    field_190 = 0;
    field_198 = 0;
    field_1a0 = 0;
    Unk_17e9010_Result* r13 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v29;
    if (r13 != nullptr) {
        u64 v27 = r13->field_80;
        if (v27 != 0) {
            u64 v28 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) - 0x8)[v27];
            v29 = v28;
        } else {
            v29 = 0;
        }
    } else {
        v29 = 0;
    }
    u64 v30;
    if (v29 == 0) {
        u64 r14 = Unk_65d700();
        v30 = r14;
    } else {
        v30 = v29;
    }
    field_1a8 = v30;
    field_1b0 = 0;
    field_1b8 = 0;
    field_1c0 = 0;
    field_1c8 = 0;
    field_1d0 = 0;
    Unk_17e9010_Result* r15 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v33;
    if (r15 != nullptr) {
        u64 v31 = r15->field_80;
        if (v31 != 0) {
            u64 v32 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r15) - 0x8)[v31];
            v33 = v32;
        } else {
            v33 = 0;
        }
    } else {
        v33 = 0;
    }
    u64 v34;
    if (v33 == 0) {
        u64 r16 = Unk_65d700();
        v34 = r16;
    } else {
        v34 = v33;
    }
    field_1d8 = v34;
    field_1e0 = 0;
    field_1e8 = 0;
    field_1f0 = 0;
    field_1f8 = 0;
    field_200 = 0;
    Unk_17e9010_Result* r17 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v37;
    if (r17 != nullptr) {
        u64 v35 = r17->field_80;
        if (v35 != 0) {
            u64 v36 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r17) - 0x8)[v35];
            v37 = v36;
        } else {
            v37 = 0;
        }
    } else {
        v37 = 0;
    }
    u64 v38;
    if (v37 == 0) {
        u64 r18 = Unk_65d700();
        v38 = r18;
    } else {
        v38 = v37;
    }
    field_208 = v38;
    field_210 = 0;
    field_218 = 0;
    field_230 = 0;
    field_228 = 0;
    field_220 = 0;
    Unk_17e9010_Result* r19 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v41;
    if (r19 != nullptr) {
        u64 v39 = r19->field_80;
        if (v39 != 0) {
            u64 v40 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r19) - 0x8)[v39];
            v41 = v40;
        } else {
            v41 = 0;
        }
    } else {
        v41 = 0;
    }
    u64 v42;
    if (v41 == 0) {
        u64 r20 = Unk_65d700();
        v42 = r20;
    } else {
        v42 = v41;
    }
    field_238 = v42;
    field_240 = 0;
    field_248 = 0;
    field_260 = 0;
    field_258 = 0;
    field_250 = 0;
    Unk_17e9010_Result* r21 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v45;
    if (r21 != nullptr) {
        u64 v43 = r21->field_80;
        if (v43 != 0) {
            u64 v44 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r21) - 0x8)[v43];
            v45 = v44;
        } else {
            v45 = 0;
        }
    } else {
        v45 = 0;
    }
    u64 v46;
    if (v45 == 0) {
        u64 r22 = Unk_65d700();
        v46 = r22;
    } else {
        v46 = v45;
    }
    field_268 = v46;
    field_270 = 0;
    field_278 = 0;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    Unk_17e9010_Result* r23 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v49;
    if (r23 != nullptr) {
        u64 v47 = r23->field_80;
        if (v47 != 0) {
            u64 v48 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r23) - 0x8)[v47];
            v49 = v48;
        } else {
            v49 = 0;
        }
    } else {
        v49 = 0;
    }
    u64 v50;
    if (v49 == 0) {
        u64 r24 = Unk_65d700();
        v50 = r24;
    } else {
        v50 = v49;
    }
    field_298 = v50;
    field_2a0 = 0;
    field_2a8 = 0;
    field_2c0 = 0;
    field_2b8 = 0;
    field_2b0 = 0;
    Unk_17e9010_Result* r25 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v53;
    if (r25 != nullptr) {
        u64 v51 = r25->field_80;
        if (v51 != 0) {
            u64 v52 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r25) - 0x8)[v51];
            v53 = v52;
        } else {
            v53 = 0;
        }
    } else {
        v53 = 0;
    }
    u64 v54;
    if (v53 == 0) {
        u64 r26 = Unk_65d700();
        v54 = r26;
    } else {
        v54 = v53;
    }
    field_2c8 = v54;
    field_2d0 = 0;
    field_2d8 = 0;
    field_2f0 = 0;
    field_2e8 = 0;
    field_2e0 = 0;
    Unk_17e9010_Result* r27 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v57;
    if (r27 != nullptr) {
        u64 v55 = r27->field_80;
        if (v55 != 0) {
            u64 v56 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r27) - 0x8)[v55];
            v57 = v56;
        } else {
            v57 = 0;
        }
    } else {
        v57 = 0;
    }
    u64 v58;
    if (v57 == 0) {
        u64 r28 = Unk_65d700();
        v58 = r28;
    } else {
        v58 = v57;
    }
    field_2f8 = v58;
    field_300 = 0;
    field_308 = 0;
    field_320 = 0;
    field_318 = 0;
    field_310 = 0;
    Unk_17e9010_Result* r29 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v61;
    if (r29 != nullptr) {
        u64 v59 = r29->field_80;
        if (v59 != 0) {
            u64 v60 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r29) - 0x8)[v59];
            v61 = v60;
        } else {
            v61 = 0;
        }
    } else {
        v61 = 0;
    }
    u64 v62;
    if (v61 == 0) {
        u64 r30 = Unk_65d700();
        v62 = r30;
    } else {
        v62 = v61;
    }
    field_328 = v62;
    field_330 = 0;
    field_338 = 0;
    field_350 = 0;
    field_348 = 0;
    field_340 = 0;
    Unk_17e9010_Result* r31 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v65;
    if (r31 != nullptr) {
        u64 v63 = r31->field_80;
        if (v63 != 0) {
            u64 v64 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r31) - 0x8)[v63];
            v65 = v64;
        } else {
            v65 = 0;
        }
    } else {
        v65 = 0;
    }
    u64 v66;
    if (v65 == 0) {
        u64 r32 = Unk_65d700();
        v66 = r32;
    } else {
        v66 = v65;
    }
    field_358 = v66;
    field_360 = 0;
    field_368 = 0;
    field_380 = 0;
    field_378 = 0;
    field_370 = 0;
    Unk_17e9010_Result* r33 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v69;
    if (r33 != nullptr) {
        u64 v67 = r33->field_80;
        if (v67 != 0) {
            u64 v68 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r33) - 0x8)[v67];
            v69 = v68;
        } else {
            v69 = 0;
        }
    } else {
        v69 = 0;
    }
    u64 v70;
    if (v69 == 0) {
        u64 r34 = Unk_65d700();
        v70 = r34;
    } else {
        v70 = v69;
    }
    field_388 = v70;
    field_390 = 0;
    field_398 = 0;
    field_3b0 = 0;
    field_3a8 = 0;
    field_3a0 = 0;
    Unk_17e9010_Result* r35 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v73;
    if (r35 != nullptr) {
        u64 v71 = r35->field_80;
        if (v71 != 0) {
            u64 v72 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r35) - 0x8)[v71];
            v73 = v72;
        } else {
            v73 = 0;
        }
    } else {
        v73 = 0;
    }
    u64 v74;
    if (v73 == 0) {
        u64 r36 = Unk_65d700();
        v74 = r36;
    } else {
        v74 = v73;
    }
    field_3b8 = v74;
    field_3c0 = 0;
    field_3c8 = 0;
    field_3e0 = 0;
    field_3d8 = 0;
    field_3d0 = 0;
    Unk_17e9010_Result* r37 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v77;
    if (r37 != nullptr) {
        u64 v75 = r37->field_80;
        if (v75 != 0) {
            u64 v76 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r37) - 0x8)[v75];
            v77 = v76;
        } else {
            v77 = 0;
        }
    } else {
        v77 = 0;
    }
    u64 v78;
    if (v77 == 0) {
        u64 r38 = Unk_65d700();
        v78 = r38;
    } else {
        v78 = v77;
    }
    field_3e8 = v78;
    void* p1 = field_40c;
    field_3f0 = 0;
    field_3f8 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p1), static_cast<nn::os::EventClearMode>(1),
               false);
    void* p2 = field_424;
    field_418 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p2), static_cast<nn::os::EventClearMode>(1),
               false);
    field_430 = 0;
}
