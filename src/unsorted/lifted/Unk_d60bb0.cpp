// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _44[0xc];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_236d378, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d378, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d378, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d378, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d378, field_70, 0x70);
struct Unk_23ec8f8 : Unk_236d378 {
    void vf0();
    Unk_23ec8f8();
    u8 _78[0x48];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x48];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u8 _158[0x48];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u8 _1c8[0x48];
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u8 _238[0x48];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u8 _2a8[0x48];
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u8 _318[0x48];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u8 _388[0x48];
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u8 _3f8[0x48];
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u8 _468[0x48];
    u64 field_4b0;
    u64 field_4b8;
    u32 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_4c0, 0x4c0);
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
extern u32 Unk_2771620;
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
    field_70 = 0;
    field_8 = v2;
}

// 0x7100d60bb0
Unk_23ec8f8::Unk_23ec8f8() : Unk_236d378() {
    field_60 = 0;
    field_68 = 0;
    field_50 = 0;
    field_58 = 0;
    field_c0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_130 = 0;
    field_1a0 = 0;
    field_230 = 0;
    field_228 = 0;
    field_220 = 0;
    field_218 = 0;
    field_210 = 0;
    field_2a0 = 0;
    field_298 = 0;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    field_310 = 0;
    field_308 = 0;
    field_300 = 0;
    field_2f8 = 0;
    field_2f0 = 0;
    field_380 = 0;
    field_378 = 0;
    field_370 = 0;
    field_368 = 0;
    field_360 = 0;
    field_3f0 = 0;
    field_3e8 = 0;
    field_3e0 = 0;
    field_3d8 = 0;
    field_3d0 = 0;
    field_460 = 0;
    field_458 = 0;
    field_450 = 0;
    field_448 = 0;
    field_440 = 0;
    field_4c0 = 0;
    field_4b8 = 0;
    field_4b0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_148 = 0;
    field_150 = 0;
    field_138 = 0;
    field_140 = 0;
    field_1b8 = 0;
    field_1c0 = 0;
    field_1a8 = 0;
    field_1b0 = 0;
}
