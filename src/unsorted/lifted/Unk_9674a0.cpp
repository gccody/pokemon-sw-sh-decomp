// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_9674a0_Self_8;
struct Unk_9674a0_Self_10;
struct Unk_9674a0_Self_18;
struct Unk_9674a0_Self_28;
struct Unk_9674a0_Self_138;
struct Unk_9674a0_Self_248;
struct Unk_9674a0_Self_358;
struct Unk_9674a0_Self {
    u8 _0[0x8];
    Unk_9674a0_Self_8* field_8;
    Unk_9674a0_Self_10* field_10;
    Unk_9674a0_Self_18* field_18;
    u8 field_20[0x8];
    Unk_9674a0_Self_28* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 field_50[0x60];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x60];
    u8 field_130[0x8];
    Unk_9674a0_Self_138* field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x60];
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u8 field_1e0[0x60];
    u8 field_240[0x8];
    Unk_9674a0_Self_248* field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u8 field_270[0x60];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 field_2f0[0x60];
    u8 field_350[0x8];
    Unk_9674a0_Self_358* field_358;
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u8 field_380[0x60];
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u8 field_400[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_9674a0_Self, field_400, 0x400);
struct Unk_9674a0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9674a0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9674a0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9674a0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9674a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9674a0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9674a0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9674a0_Self_358 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_358, field_48, 0x48);
struct Unk_9674a0_Self_248 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_248, field_48, 0x48);
struct Unk_9674a0_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_138, field_48, 0x48);
struct Unk_9674a0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_28, field_48, 0x48);
struct Unk_9674a0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_18, field_48, 0x48);
struct Unk_9674a0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_10, field_48, 0x48);
struct Unk_9674a0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9674a0_Self_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_967760_Self_8;
struct Unk_967760_Self_28;
struct Unk_967760_Self_48;
struct Unk_967760_Self_68;
struct Unk_967760_Self_88;
struct Unk_967760_Self_a8;
struct Unk_967760_Self_c8;
struct Unk_967760_Self_e8;
struct Unk_967760_Self_108;
struct Unk_967760_Self_128;
struct Unk_967760_Self_148;
struct Unk_967760_Self_168;
struct Unk_967760_Self_188;
struct Unk_967760_Self_1a8;
struct Unk_967760_Self_1c8;
struct Unk_967760_Self_1e8;
struct Unk_236d228 {
    ~Unk_236d228();
    u8 _0[0x8];
    Unk_967760_Self_8* field_8;
    u8 _10[0x8];
    u64 field_18;
    u8 _20[0x8];
    Unk_967760_Self_28* field_28;
    u8 _30[0x8];
    u64 field_38;
    u8 _40[0x8];
    Unk_967760_Self_48* field_48;
    u8 _50[0x8];
    u64 field_58;
    u8 _60[0x8];
    Unk_967760_Self_68* field_68;
    u8 _70[0x8];
    u64 field_78;
    u8 _80[0x8];
    Unk_967760_Self_88* field_88;
    u8 _90[0x8];
    u64 field_98;
    u8 _a0[0x8];
    Unk_967760_Self_a8* field_a8;
    u8 _b0[0x8];
    u64 field_b8;
    u8 _c0[0x8];
    Unk_967760_Self_c8* field_c8;
    u8 _d0[0x8];
    u64 field_d8;
    u8 _e0[0x8];
    Unk_967760_Self_e8* field_e8;
    u8 _f0[0x8];
    u64 field_f8;
    u8 _100[0x8];
    Unk_967760_Self_108* field_108;
    u8 _110[0x8];
    u64 field_118;
    u8 _120[0x8];
    Unk_967760_Self_128* field_128;
    u8 _130[0x8];
    u64 field_138;
    u8 _140[0x8];
    Unk_967760_Self_148* field_148;
    u8 _150[0x8];
    u64 field_158;
    u8 _160[0x8];
    Unk_967760_Self_168* field_168;
    u8 _170[0x8];
    u64 field_178;
    u8 _180[0x8];
    Unk_967760_Self_188* field_188;
    u8 _190[0x8];
    u64 field_198;
    u8 _1a0[0x8];
    Unk_967760_Self_1a8* field_1a8;
    u8 _1b0[0x8];
    u64 field_1b8;
    u8 _1c0[0x8];
    Unk_967760_Self_1c8* field_1c8;
    u8 _1d0[0x8];
    u64 field_1d8;
    u8 _1e0[0x8];
    Unk_967760_Self_1e8* field_1e8;
    u8 _1f0[0x8];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_236d228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d228, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d228, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d228, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_236d228, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d228, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_236d228, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_236d228, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_236d228, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_236d228, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_236d228, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_236d228, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_236d228, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_236d228, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_236d228, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_236d228, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_236d228, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_236d228, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_1f8, 0x1f8);
struct Unk_967760_Self_8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_28 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_48 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_68 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_88 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_a8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_c8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_e8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_108 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_128 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_148 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_168 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_188 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_1a8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_1c8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_967760_Self_1e8 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23c14e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23c14e0() {}
};
struct Unk_967b30_Self_10;
struct Unk_967b30_Self {
    u8 _0[0x10];
    Unk_967b30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_967b30_Self, field_10, 0x10);
struct Unk_967b30_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_967b30_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_967b30_Self_10, field_48, 0x48);
struct Unk_23c1530 {
    virtual ~Unk_23c1530();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c1530() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c2f48;
struct Unk_96cb60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2f48* vf2(u64, u64);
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
struct Unk_96cb60_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_96cb60_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_96cb60_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_96cb60_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_96cb60_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_96cb60_Locald0, field_20, 0x20);
struct Unk_23c2f48 {
    Unk_23c2f48(void*, void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_96cb60_Arg1* field_8;
    Unk_23c2f48* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_20, 0x20);
struct Unk_96cb60_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_96cb60_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_96cb60_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_96cb60_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_96cb60_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_96cb60_Arg2, field_20, 0x20);
struct Unk_979270_Self_58;
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual ~Unk_23c1b18_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
    virtual void vf48_9() = 0;
    virtual void vf48_10() = 0;
    virtual void vf48_11() = 0;
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual ~Unk_23c1b18_50() {}
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_979270_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
struct Unk_979270_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_979270_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_979270_Self_58, field_48, 0x48);
struct Unk_984d50_Self_468_0;
struct Unk_984d50_Self_470;
struct Unk_984d50_Self_488_0;
struct Unk_984d50_Self_490;
struct Unk_984d50_Self_4b8;
struct Unk_984d50_Self_500;
struct Unk_984d50_Self_508;
struct Unk_984d50_Self_548;
struct Unk_984d50_Self_550;
struct Unk_984d50_Self_558;
struct Unk_984d50_Self_580;
struct Unk_984d50_Self_588;
struct Unk_23dc940 {
    ~Unk_23dc940();
    u8 _0[0x468];
    Unk_984d50_Self_468_0** field_468;
    Unk_984d50_Self_470* field_470;
    u64 field_478;
    u64 field_480;
    Unk_984d50_Self_488_0** field_488;
    Unk_984d50_Self_490* field_490;
    u64 field_498;
    u64 field_4a0;
    u8 _4a8[0x10];
    Unk_984d50_Self_4b8* field_4b8;
    u8 _4c0[0x40];
    Unk_984d50_Self_500* field_500;
    Unk_984d50_Self_508* field_508;
    u8 _510[0x38];
    Unk_984d50_Self_548* field_548;
    Unk_984d50_Self_550* field_550;
    Unk_984d50_Self_558* field_558;
    u8 _560[0x20];
    Unk_984d50_Self_580* field_580;
    Unk_984d50_Self_588* field_588;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_588, 0x588);
struct Unk_984d50_Self_588_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_508_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_500_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_4b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_488_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_490 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_984d50_Self_468_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_984d50_Self_470 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_984d50_Self_588 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_588, field_48, 0x48);
struct Unk_984d50_Self_580 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_580, field_48, 0x48);
struct Unk_984d50_Self_558 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_558, field_48, 0x48);
struct Unk_984d50_Self_550 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_550, field_48, 0x48);
struct Unk_984d50_Self_548 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_548, field_48, 0x48);
struct Unk_984d50_Self_508 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_508, field_48, 0x48);
struct Unk_984d50_Self_500 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_500, field_48, 0x48);
struct Unk_984d50_Self_4b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_4b8, field_48, 0x48);
struct Unk_984d50_Self_488_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_488_0, field_48, 0x48);
struct Unk_984d50_Self_468_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_984d50_Self_468_0, field_48, 0x48);
struct Unk_23c1bf0_0 {
    virtual ~Unk_23c1bf0_0();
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23c1bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    virtual void vf50_3();
    virtual void vf50_4();
    virtual void vf50_5();
    virtual void vf50_6();
    virtual void vf50_7();
    virtual void vf50_8();
    virtual void vf50_9();
    virtual void vf50_10();
    virtual void vf50_11();
    virtual void vf50_12();
    virtual void vf50_13();
    virtual void vf50_14();
    virtual void vf50_15();
    virtual void vf50_16();
    virtual void vf50_17();
    virtual void vf50_18();
    virtual void vf50_19();
    virtual void vf50_20();
    virtual void vf50_21();
    virtual void vf50_22();
    virtual void vf50_23();
    virtual void vf50_24();
    virtual void vf50_25();
    virtual void vf50_26();
    virtual void vf50_27();
    virtual void vf50_28();
    virtual void vf50_29();
    virtual void vf50_30();
    virtual void vf50_31();
    virtual void vf50_32();
    virtual void vf50_33();
};
struct Unk_23c1bf0 : Unk_23c1bf0_0, Unk_23c1bf0_48, Unk_23c1bf0_50 {
    ~Unk_23c1bf0();
    Unk_23c1bf0() {}
};
struct Unk_23c1688_0 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23c1688_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1688_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1688 : Unk_23c1688_0, Unk_23c1688_48, Unk_23c1688_50 {
    void vf0();
    Unk_23c1688() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
extern u64 Unk_27d6150;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71009674a0
Unk_9674a0_Self_8* Unk_9674a0(void* a0) {
    Unk_9674a0_Self* self = static_cast<Unk_9674a0_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x350) Unk_236d3d8;
    Unk_9674a0_Self_358* p0 = self->field_358;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_350);
        Unk_9674a0_Self_358* p1 = self->field_358;
        self->field_358 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_9674a0_Self_358_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_358 = nullptr;
    }
    u64 v0 = self->field_3e8;
    if (v0 != 0) {
        self->field_3f8 = 0;
        self->field_3f0 = 0;
        self->field_3e8 = 0;
        self->field_3e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_400);
    }
    u64 v1 = self->field_368;
    if (v1 != 0) {
        self->field_378 = 0;
        self->field_370 = 0;
        self->field_368 = 0;
        self->field_360 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_380);
    }
    Unk_9674a0_Self_358* p2 = self->field_358;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_9674a0_Self_358_48*>(&p2->field_48)->vf3();
        self->field_358 = nullptr;
    }
    Unk_9674a0_Self_248* p3 = self->field_248;
    new (reinterpret_cast<u8*>(self) + 0x240) Unk_236d3d8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_240);
        Unk_9674a0_Self_248* p4 = self->field_248;
        self->field_248 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_9674a0_Self_248_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_248 = nullptr;
    }
    u64 v2 = self->field_2d8;
    if (v2 != 0) {
        self->field_2e8 = 0;
        self->field_2e0 = 0;
        self->field_2d8 = 0;
        self->field_2d0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_2f0);
    }
    u64 v3 = self->field_258;
    if (v3 != 0) {
        self->field_268 = 0;
        self->field_260 = 0;
        self->field_258 = 0;
        self->field_250 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_270);
    }
    Unk_9674a0_Self_248* p5 = self->field_248;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_9674a0_Self_248_48*>(&p5->field_48)->vf3();
        self->field_248 = nullptr;
    }
    Unk_9674a0_Self_138* p6 = self->field_138;
    new (reinterpret_cast<u8*>(self) + 0x130) Unk_23c14c0;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_130);
        Unk_9674a0_Self_138* p7 = self->field_138;
        self->field_138 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9674a0_Self_138_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_138 = nullptr;
    }
    u64 v4 = self->field_1c8;
    if (v4 != 0) {
        self->field_1d0 = 0;
        self->field_1d8 = 0;
        self->field_1c0 = 0;
        self->field_1c8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(self->field_1e0);
    }
    u64 v5 = self->field_148;
    if (v5 != 0) {
        self->field_150 = 0;
        self->field_158 = 0;
        self->field_140 = 0;
        self->field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(self->field_160);
    }
    Unk_9674a0_Self_138* p8 = self->field_138;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_9674a0_Self_138_48*>(&p8->field_48)->vf3();
        self->field_138 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x20) Unk_23c14c0;
    Unk_9674a0_Self_28* p9 = self->field_28;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), self->field_20);
        Unk_9674a0_Self_28* p10 = self->field_28;
        self->field_28 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_9674a0_Self_28_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_28 = nullptr;
    }
    u64 v6 = self->field_b8;
    if (v6 != 0) {
        self->field_c0 = 0;
        self->field_c8 = 0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(self->field_d0);
    }
    u64 v7 = self->field_38;
    if (v7 != 0) {
        self->field_40 = 0;
        self->field_48 = 0;
        self->field_30 = 0;
        self->field_38 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(self->field_50);
    }
    Unk_9674a0_Self_28* p11 = self->field_28;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_9674a0_Self_28_48*>(&p11->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_9674a0_Self_18* p12 = self->field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_9674a0_Self_18_48*>(&p12->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_9674a0_Self_10* p13 = self->field_10;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_9674a0_Self_10_48*>(&p13->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_9674a0_Self_8* p14 = self->field_8;
    if (p14 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9674a0_Self_8_48*>(&p14->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_9674a0_Self_8*>(r0);
    }
    return p14;
}

// 0x7100967760
void Unk_967760(void* a0) {
    new (a0) Unk_23c14e0;
    Unk_27d6150 = 0;
    if (static_cast<Unk_236d228*>(a0)->field_18 != 0) {
        static_cast<Unk_236d228*>(a0)->field_8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_38 != 0) {
        static_cast<Unk_236d228*>(a0)->field_28->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_58 != 0) {
        static_cast<Unk_236d228*>(a0)->field_48->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_78 != 0) {
        static_cast<Unk_236d228*>(a0)->field_68->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_98 != 0) {
        static_cast<Unk_236d228*>(a0)->field_88->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_b8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_a8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_d8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_c8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_f8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_e8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_118 != 0) {
        static_cast<Unk_236d228*>(a0)->field_108->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_138 != 0) {
        static_cast<Unk_236d228*>(a0)->field_128->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_158 != 0) {
        static_cast<Unk_236d228*>(a0)->field_148->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_178 != 0) {
        static_cast<Unk_236d228*>(a0)->field_168->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_198 != 0) {
        static_cast<Unk_236d228*>(a0)->field_188->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_1b8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_1a8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_1d8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_1c8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_1f8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_1e8->vf23();
    }
    static_cast<Unk_236d228*>(a0)->~Unk_236d228();
}

// 0x7100967b30
void Unk_967b30(void* a0) {
    Unk_967b30_Self* self = static_cast<Unk_967b30_Self*>(a0);
    new (self) Unk_23c1530;
    Unk_967b30_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_967b30_Self_10_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}

// 0x710096cb60
Unk_23c2f48* Unk_96cb60(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_96cb60_Arg1* p1_ = static_cast<Unk_96cb60_Arg1*>(a1);
    Unk_96cb60_Arg2* p2_ = static_cast<Unk_96cb60_Arg2*>(a2);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c2f48* r1 = p1_->vf2(0x130, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_96cb60_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, l0.field_20);
        u64 v2 = p2_->field_0;
        u64 v3 = p2_->field_8;
        u64 v4 = p2_->field_10;
        u64 v5 = p2_->field_18;
        l0.field_10 = v4;
        l0.field_18 = v5;
        l0.field_0 = v2;
        l0.field_8 = v3;
    }
    new (r1) Unk_23c2f48(&l0, a3, a4, *p5_, *p6_);
    u64 v6 = l0.field_8;
    if (v6 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(l0.field_20);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x130;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100979270
Unk_23c1b18::~Unk_23c1b18() {
    Unk_979270_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_979270_Self_58_48*>(&p0->field_48)->vf3();
        field_58 = nullptr;
    }
}

// 0x7100984d50
void Unk_984d50(void* a0) {
    new (a0) Unk_23c1bf0;
    Unk_984d50_Self_588* p0 = static_cast<Unk_23dc940*>(a0)->field_588;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_588_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_588 = nullptr;
    }
    Unk_984d50_Self_580* p1 = static_cast<Unk_23dc940*>(a0)->field_580;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_580_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_580 = nullptr;
    }
    Unk_984d50_Self_558* p2 = static_cast<Unk_23dc940*>(a0)->field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_558_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_558 = nullptr;
    }
    Unk_984d50_Self_550* p3 = static_cast<Unk_23dc940*>(a0)->field_550;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_550_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_550 = nullptr;
    }
    Unk_984d50_Self_548* p4 = static_cast<Unk_23dc940*>(a0)->field_548;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_548_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_548 = nullptr;
    }
    Unk_984d50_Self_508* p5 = static_cast<Unk_23dc940*>(a0)->field_508;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_508_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_508 = nullptr;
    }
    Unk_984d50_Self_500* p6 = static_cast<Unk_23dc940*>(a0)->field_500;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_500_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_500 = nullptr;
    }
    Unk_984d50_Self_4b8* p7 = static_cast<Unk_23dc940*>(a0)->field_4b8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_984d50_Self_4b8_48*>(&p7->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_4b8 = nullptr;
    }
    new (a0) Unk_23c1688;
    Unk_984d50_Self_488_0** p8 = static_cast<Unk_23dc940*>(a0)->field_488;
    static_cast<Unk_23dc940*>(a0)->field_488 = nullptr;
    if (p8 != nullptr) {
        Unk_984d50_Self_488_0* p9 = *p8;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_984d50_Self_488_0_48*>(&p9->field_48)->vf3();
            *p8 = nullptr;
        }
        static_cast<Unk_23dc940*>(a0)->field_490->vf3(p8, static_cast<Unk_23dc940*>(a0)->field_498,
                                                      static_cast<Unk_23dc940*>(a0)->field_4a0);
    }
    Unk_984d50_Self_468_0** p10 = static_cast<Unk_23dc940*>(a0)->field_468;
    static_cast<Unk_23dc940*>(a0)->field_468 = nullptr;
    if (p10 != nullptr) {
        Unk_984d50_Self_468_0* p11 = *p10;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_984d50_Self_468_0_48*>(&p11->field_48)->vf3();
            *p10 = nullptr;
        }
        static_cast<Unk_23dc940*>(a0)->field_470->vf3(p10, static_cast<Unk_23dc940*>(a0)->field_478,
                                                      static_cast<Unk_23dc940*>(a0)->field_480);
    }
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}
