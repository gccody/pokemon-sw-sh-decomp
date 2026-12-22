// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d0ab8;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b35170_Self_10;
struct Unk_b35170_Self;
struct Unk_b35170_Arg1_58;
struct Unk_b35170_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    Unk_b35170_Self_10* field_18;
    u32 field_20;
    u8 _24[0x4];
    Unk_b35170_Self* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_b35170_Arg1_58* field_58;
    u64 field_60;
    u64 field_68;
    Unk_b35170_Arg1_58* field_70;
    u8 _78[0x38];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x3c];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u32 field_130;
    u8 _134[0x3c];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u32 field_190;
    u8 _194[0x3c];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u32 field_1f0;
    u8 _1f4[0x3c];
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u32 field_250;
    u8 _254[0x3c];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u32 field_2b0;
    u8 _2b4[0xc];
    u8 field_2c0;
    u8 field_2c1;
    u8 field_2c2;
    u8 field_2c3;
    u8 field_2c4;
    u8 field_2c5;
};
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2c1, 0x2c1);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2c2, 0x2c2);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2c3, 0x2c3);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2c4, 0x2c4);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1, field_2c5, 0x2c5);
struct Unk_b35170_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b35170_Arg1_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b35170_Local38_0;
template <>
struct Unk_239a418_Ref<Unk_23d0ab8> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b35170_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d0ab8>, field_0, 0x0);
struct Unk_b35170_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b35170_Arg2 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    Unk_b35170_Arg1_58* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x22];
    u8 field_7a;
    u8 field_7b;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u32 field_140;
    u32 field_144;
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u8 field_158;
    u8 field_159;
    u8 field_15a;
    u8 field_15b;
    u8 field_15c;
    u8 field_15d;
};
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_7b, 0x7b);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_159, 0x159);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_15a, 0x15a);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_15b, 0x15b);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_b35170_Arg2, field_15d, 0x15d);
struct Unk_b35170_Self {
    u64 _0[0x2];
    Unk_b35170_Self_10* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b35170_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b35170_Self, field_18, 0x18);
struct Unk_b35170_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b35170_Self_10, field_48, 0x48);
struct Unk_b35170_Arg1_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b35170_Arg1_58, field_48, 0x48);
struct Unk_b35170_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b35170_Local38_0, field_48, 0x48);
struct Unk_b3b0b0_Self_58;
struct Unk_b3b0b0_Self_70;
struct Unk_b3b0b0_Self_88;
struct Unk_b3b0b0_Self_d8;
struct Unk_b3b0b0_Self_e0;
struct Unk_b3b0b0_Self_e8;
struct Unk_b3b0b0_Self_f0;
struct Unk_b3b0b0_Self_f8;
struct Unk_b3b0b0_Self_100;
struct Unk_b3b0b0_Self_108;
struct Unk_b3b0b0_Self_110;
struct Unk_b3b0b0_Self_118;
struct Unk_b3b0b0_Self_120;
struct Unk_b3b0b0_Self_130;
struct Unk_b3b0b0_Self_148;
struct Unk_b3b0b0_Self_150;
struct Unk_b3b0b0_Self_168;
struct Unk_b3b0b0_Self_170;
struct Unk_b3b0b0_Self_178;
struct Unk_b3b0b0_Self_180;
struct Unk_b3b0b0_Self_188;
struct Unk_b3b0b0_Self_190;
struct Unk_b3b0b0_Self_198;
struct Unk_b3b0b0_Self_1a0;
struct Unk_b3b0b0_Self_1a8;
struct Unk_b3b0b0_Self_1b0;
struct Unk_b3b0b0_Self_1b8;
struct Unk_b3b0b0_Self_1c0;
struct Unk_b3b0b0_Self_1d0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_b3b0b0_Self_58* field_58;
    u8 _60[0x10];
    Unk_b3b0b0_Self_70* field_70;
    u8 _78[0x10];
    Unk_b3b0b0_Self_88* field_88;
    u8 _90[0x48];
    Unk_b3b0b0_Self_d8* field_d8;
    Unk_b3b0b0_Self_e0* field_e0;
    Unk_b3b0b0_Self_e8* field_e8;
    Unk_b3b0b0_Self_f0* field_f0;
    Unk_b3b0b0_Self_f8* field_f8;
    Unk_b3b0b0_Self_100* field_100;
    Unk_b3b0b0_Self_108* field_108;
    Unk_b3b0b0_Self_110* field_110;
    Unk_b3b0b0_Self_118* field_118;
    Unk_b3b0b0_Self_120* field_120;
    u8 _128[0x8];
    Unk_b3b0b0_Self_130* field_130;
    u8 _138[0x10];
    Unk_b3b0b0_Self_148* field_148;
    Unk_b3b0b0_Self_150* field_150;
    u64 field_158;
    u64 field_160;
    Unk_b3b0b0_Self_168* field_168;
    Unk_b3b0b0_Self_170* field_170;
    Unk_b3b0b0_Self_178* field_178;
    Unk_b3b0b0_Self_180* field_180;
    Unk_b3b0b0_Self_188* field_188;
    Unk_b3b0b0_Self_190* field_190;
    Unk_b3b0b0_Self_198* field_198;
    Unk_b3b0b0_Self_1a0* field_1a0;
    Unk_b3b0b0_Self_1a8* field_1a8;
    Unk_b3b0b0_Self_1b0* field_1b0;
    Unk_b3b0b0_Self_1b8* field_1b8;
    Unk_b3b0b0_Self_1c0* field_1c0;
    u8 _1c8[0x8];
    Unk_b3b0b0_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
struct Unk_23cf760 : Unk_239a418 {
    inline ~Unk_23cf760();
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
    static void operator delete(void*) {}
};
struct Unk_23cf3c0 : Unk_23cf760 {
    ~Unk_23cf3c0();
    static void operator delete(void*) {}
};
struct Unk_b3b0b0_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_148 {
    virtual void vf0();
};
struct Unk_b3b0b0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b3b0b0_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3b0b0_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1d0, field_48, 0x48);
struct Unk_b3b0b0_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1c0, field_48, 0x48);
struct Unk_b3b0b0_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1b8, field_48, 0x48);
struct Unk_b3b0b0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1b0, field_48, 0x48);
struct Unk_b3b0b0_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1a8, field_48, 0x48);
struct Unk_b3b0b0_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_1a0, field_48, 0x48);
struct Unk_b3b0b0_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_198, field_48, 0x48);
struct Unk_b3b0b0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_190, field_48, 0x48);
struct Unk_b3b0b0_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_188, field_48, 0x48);
struct Unk_b3b0b0_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_180, field_48, 0x48);
struct Unk_b3b0b0_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_178, field_48, 0x48);
struct Unk_b3b0b0_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_170, field_48, 0x48);
struct Unk_b3b0b0_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_168, field_48, 0x48);
struct Unk_b3b0b0_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_130, field_48, 0x48);
struct Unk_b3b0b0_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_120, field_48, 0x48);
struct Unk_b3b0b0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_118, field_48, 0x48);
struct Unk_b3b0b0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_110, field_48, 0x48);
struct Unk_b3b0b0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_108, field_48, 0x48);
struct Unk_b3b0b0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_100, field_48, 0x48);
struct Unk_b3b0b0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_f8, field_48, 0x48);
struct Unk_b3b0b0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_f0, field_48, 0x48);
struct Unk_b3b0b0_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_e8, field_48, 0x48);
struct Unk_b3b0b0_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_e0, field_48, 0x48);
struct Unk_b3b0b0_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_d8, field_48, 0x48);
struct Unk_b3b0b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_88, field_48, 0x48);
struct Unk_b3b0b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_70, field_48, 0x48);
struct Unk_b3b0b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3b0b0_Self_58, field_48, 0x48);
struct Unk_b3f990_Local38;
struct Unk_b3f990_Self_1d0;
struct Unk_b3f990_Self {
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
    virtual Unk_b3f990_Local38 vf19();
    u8 _8[0x1c8];
    Unk_b3f990_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_b3f990_Self, field_1d0, 0x1d0);
struct Unk_b3f990_Local38_0_60;
struct Unk_b3f990_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b3f990_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b3f990_Local38_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b3f990_Local38_0, field_60, 0x60);
struct Unk_b3f990_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b3f990_Arg1_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_b3f990_Local38 {
    Unk_b3f990_Local38() {}
    Unk_b3f990_Local38(const Unk_b3f990_Local38&);
    Unk_b3f990_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b3f990_Local38, field_0, 0x0);
struct Unk_b3f990_Self_1d0_60;
struct Unk_b3f990_Self_1d0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b3f990_Self_1d0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b3f990_Self_1d0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b3f990_Self_1d0, field_60, 0x60);
struct Unk_b3f990_Self_1d0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b3f990_Arg1 {
    u64 _0[0x4];
    Unk_b3f990_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b3f990_Arg1, field_20, 0x20);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_b465b0_Self_58;
struct Unk_b465b0_Self_68;
struct Unk_b465b0_Self_78;
struct Unk_b465b0_Self_80;
struct Unk_b465b0_Self_88;
struct Unk_b465b0_Self_90;
struct Unk_b465b0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_78, field_48, 0x48);
struct Unk_b465b0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_90, field_48, 0x48);
struct Unk_b465b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_88, field_48, 0x48);
struct Unk_b465b0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_80, field_48, 0x48);
struct Unk_b465b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_68, field_48, 0x48);
struct Unk_b465b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b465b0_Self_58, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u64* Unk_b73f00(u64, u32);
void Unk_b3f840(u64, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_b3b0b0_Self_58* p0 = static_cast<Unk_23cf3c0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b3b0b0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23cf3c0*>(this)->field_58 = nullptr;
}

inline Unk_23cf760::~Unk_23cf760() {
    Unk_b3b0b0_Self_88* p1 = static_cast<Unk_23cf3c0*>(this)->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_88_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23cf3c0*>(this)->field_88 = nullptr;
    }
    Unk_b3b0b0_Self_70* p2 = static_cast<Unk_23cf3c0*>(this)->field_70;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_70_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23cf3c0*>(this)->field_70 = nullptr;
    }
}

// 0x7100b35170
u64 Unk_b35170(void* a0, void* a1, void* a2) {
    Unk_b35170_Self* self = static_cast<Unk_b35170_Self*>(a0);
    Unk_b35170_Arg1* p1_ = static_cast<Unk_b35170_Arg1*>(a1);
    Unk_b35170_Arg2* p2_ = static_cast<Unk_b35170_Arg2*>(a2);
    p1_->field_20 = p2_->field_0;
    p1_->field_10 = p2_->field_8;
    Unk_b35170_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b35170_Self_10_48*>(&p0->field_48)->vf2();
    }
    Unk_b35170_Self_10* p1 = p1_->field_18;
    p1_->field_18 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b35170_Self_10_48*>(&p1->field_48)->vf3();
    }
    p1_->field_28 = self;
    u64 v0 = p2_->field_10;
    u64 v1 = p2_->field_18;
    u64 v2 = p2_->field_20;
    u64 v3 = p2_->field_28;
    p1_->field_40 = v2;
    p1_->field_48 = v3;
    p1_->field_30 = v0;
    p1_->field_38 = v1;
    p1_->field_50 = p2_->field_30;
    u64 v7;
    if (p2_->field_38 == 1) {
        Unk_b35170_Arg1_58* p2 = p2_->field_40;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b35170_Arg1_58_48*>(&p2->field_48)->vf2();
        }
        Unk_b35170_Arg1_58* p3 = p1_->field_58;
        p1_->field_58 = p2;
        u64 v4;
        if (p3 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_b35170_Arg1_58_48*>(&p3->field_48)->vf3();
            v4 = r0;
        } else {
            v4 = 0;
        }
        u64 v5 = p2_->field_48;
        u64 v6 = p2_->field_50;
        p1_->field_60 = v5;
        p1_->field_68 = v6;
        v7 = v4;
    } else {
        u64 v8 = p2_->field_48;
        u64 v9 = p2_->field_50;
        p1_->field_60 = v8;
        p1_->field_68 = v9;
        Unk_b35170_Arg1_58* p4 = p2_->field_40;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_b35170_Arg1_58_48*>(&p4->field_48)->vf2();
        }
        Unk_b35170_Arg1_58* p5 = p1_->field_70;
        p1_->field_70 = p4;
        if (p5 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_b35170_Arg1_58_48*>(&p5->field_48)->vf3();
            v7 = r1;
        } else {
            v7 = 0;
        }
    }
    u64 v10 = p2_->field_80;
    u64 v11 = p2_->field_88;
    u64 v12 = p2_->field_90;
    u64 v13 = p2_->field_98;
    p1_->field_c0 = v12;
    p1_->field_c8 = v13;
    p1_->field_b0 = v10;
    p1_->field_b8 = v11;
    p1_->field_d0 = p2_->field_140;
    u64 v14 = p2_->field_a0;
    u64 v15 = p2_->field_a8;
    u64 v16 = p2_->field_b0;
    u64 v17 = p2_->field_b8;
    p1_->field_120 = v16;
    p1_->field_128 = v17;
    p1_->field_110 = v14;
    p1_->field_118 = v15;
    p1_->field_130 = p2_->field_144;
    u64 v18 = p2_->field_c0;
    u64 v19 = p2_->field_c8;
    u64 v20 = p2_->field_d0;
    u64 v21 = p2_->field_d8;
    p1_->field_180 = v20;
    p1_->field_188 = v21;
    p1_->field_170 = v18;
    p1_->field_178 = v19;
    p1_->field_190 = p2_->field_148;
    u64 v22 = p2_->field_e0;
    u64 v23 = p2_->field_e8;
    u64 v24 = p2_->field_f0;
    u64 v25 = p2_->field_f8;
    p1_->field_1e0 = v24;
    p1_->field_1e8 = v25;
    p1_->field_1d0 = v22;
    p1_->field_1d8 = v23;
    p1_->field_1f0 = p2_->field_14c;
    u64 v26 = p2_->field_100;
    u64 v27 = p2_->field_108;
    u64 v28 = p2_->field_110;
    p1_->field_248 = p2_->field_118;
    p1_->field_240 = v28;
    p1_->field_238 = v27;
    p1_->field_230 = v26;
    p1_->field_250 = p2_->field_150;
    u64 v29 = p2_->field_120;
    u64 v30 = p2_->field_128;
    u64 v31 = p2_->field_130;
    p1_->field_2a8 = p2_->field_138;
    p1_->field_2a0 = v31;
    p1_->field_298 = v30;
    p1_->field_290 = v29;
    p1_->field_2b0 = p2_->field_154;
    Unk_239a418_Ref<Unk_23d0ab8> l0;
    u64 v33;
    if (p2_->field_7a != 0) {
        void* p6 = self->field_18;
        Unk_b35170_Local38_0* p8;
        if (p6 != nullptr) {
            new (&l0) Unk_239a418_Ref<Unk_23d0ab8>(
                Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(p6)));
            Unk_b35170_Local38_0* p7 = l0.field_0;
            p8 = p7;
        } else {
            l0.field_0 = nullptr;
            p8 = nullptr;
        }
        u64* r2 = Unk_b73f00(reinterpret_cast<u64>(p8), 0xc);
        Unk_b35170_Local38_0* p9 = l0.field_0;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_b35170_Local38_0_48*>(&p9->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        void* p10 = self->field_18;
        Unk_b35170_Local38_0* p12;
        if (p10 != nullptr) {
            new (&l0) Unk_239a418_Ref<Unk_23d0ab8>(
                Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(p10)));
            Unk_b35170_Local38_0* p11 = l0.field_0;
            p12 = p11;
        } else {
            l0.field_0 = nullptr;
            p12 = nullptr;
        }
        u64* r3 = Unk_b73f00(reinterpret_cast<u64>(p12), 0x38);
        Unk_b35170_Local38_0* p13 = l0.field_0;
        u64 v32;
        if (p13 != nullptr) {
            u64 r4 = reinterpret_cast<Unk_b35170_Local38_0_48*>(&p13->field_48)->vf3();
            l0.field_0 = nullptr;
            v32 = r4;
        } else {
            v32 = 0;
        }
        p1_->field_d0 = 0;
        p1_->field_b0 = *r2;
        p1_->field_b8 = *r3;
        v33 = v32;
    } else {
        v33 = v7;
    }
    u64 v35;
    if (p2_->field_7b != 0) {
        void* p14 = self->field_18;
        Unk_b35170_Local38_0* p16;
        if (p14 != nullptr) {
            new (&l0) Unk_239a418_Ref<Unk_23d0ab8>(
                Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(p14)));
            Unk_b35170_Local38_0* p15 = l0.field_0;
            p16 = p15;
        } else {
            l0.field_0 = nullptr;
            p16 = nullptr;
        }
        u64* r5 = Unk_b73f00(reinterpret_cast<u64>(p16), 0xc);
        Unk_b35170_Local38_0* p17 = l0.field_0;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_b35170_Local38_0_48*>(&p17->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        void* p18 = self->field_18;
        Unk_b35170_Local38_0* p20;
        if (p18 != nullptr) {
            new (&l0) Unk_239a418_Ref<Unk_23d0ab8>(
                Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(p18)));
            Unk_b35170_Local38_0* p19 = l0.field_0;
            p20 = p19;
        } else {
            l0.field_0 = nullptr;
            p20 = nullptr;
        }
        u64* r6 = Unk_b73f00(reinterpret_cast<u64>(p20), 0x39);
        Unk_b35170_Local38_0* p21 = l0.field_0;
        u64 v34;
        if (p21 != nullptr) {
            u64 r7 = reinterpret_cast<Unk_b35170_Local38_0_48*>(&p21->field_48)->vf3();
            l0.field_0 = nullptr;
            v34 = r7;
        } else {
            v34 = 0;
        }
        p1_->field_130 = 1;
        p1_->field_110 = *r5;
        p1_->field_118 = *r6;
        v35 = v34;
    } else {
        v35 = v33;
    }
    p1_->field_2c0 = p2_->field_158;
    p1_->field_2c1 = p2_->field_159;
    p1_->field_2c2 = p2_->field_15a;
    p1_->field_2c3 = p2_->field_15b;
    p1_->field_2c4 = p2_->field_15c;
    p1_->field_2c5 = p2_->field_15d;
    return v35;
}

// 0x7100b3b0b0
Unk_23cf3c0::~Unk_23cf3c0() {
    Unk_b3b0b0_Self_1d0* p3 = field_1d0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1d0_48*>(&p3->field_48)->vf3();
        field_1d0 = nullptr;
    }
    Unk_b3b0b0_Self_1c0* p4 = field_1c0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1c0_48*>(&p4->field_48)->vf3();
        field_1c0 = nullptr;
    }
    Unk_b3b0b0_Self_1b8* p5 = field_1b8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1b8_48*>(&p5->field_48)->vf3();
        field_1b8 = nullptr;
    }
    Unk_b3b0b0_Self_1b0* p6 = field_1b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1b0_48*>(&p6->field_48)->vf3();
        field_1b0 = nullptr;
    }
    Unk_b3b0b0_Self_1a8* p7 = field_1a8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1a8_48*>(&p7->field_48)->vf3();
        field_1a8 = nullptr;
    }
    Unk_b3b0b0_Self_1a0* p8 = field_1a0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_1a0_48*>(&p8->field_48)->vf3();
        field_1a0 = nullptr;
    }
    Unk_b3b0b0_Self_198* p9 = field_198;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_198_48*>(&p9->field_48)->vf3();
        field_198 = nullptr;
    }
    Unk_b3b0b0_Self_190* p10 = field_190;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_190_48*>(&p10->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_b3b0b0_Self_188* p11 = field_188;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_188_48*>(&p11->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_b3b0b0_Self_180* p12 = field_180;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_180_48*>(&p12->field_48)->vf3();
        field_180 = nullptr;
    }
    Unk_b3b0b0_Self_178* p13 = field_178;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_178_48*>(&p13->field_48)->vf3();
        field_178 = nullptr;
    }
    Unk_b3b0b0_Self_170* p14 = field_170;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_170_48*>(&p14->field_48)->vf3();
        field_170 = nullptr;
    }
    Unk_b3b0b0_Self_168* p15 = field_168;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_168_48*>(&p15->field_48)->vf3();
        field_168 = nullptr;
    }
    Unk_b3b0b0_Self_148* p16 = field_148;
    field_148 = nullptr;
    if (p16 != nullptr) {
        p16->vf0();
        field_150->vf3(p16, field_158, field_160);
    }
    Unk_b3b0b0_Self_130* p17 = field_130;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_130_48*>(&p17->field_48)->vf3();
        field_130 = nullptr;
    }
    Unk_b3b0b0_Self_120* p18 = field_120;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_120_48*>(&p18->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_b3b0b0_Self_118* p19 = field_118;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_118_48*>(&p19->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_b3b0b0_Self_110* p20 = field_110;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_110_48*>(&p20->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_b3b0b0_Self_108* p21 = field_108;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_108_48*>(&p21->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_b3b0b0_Self_100* p22 = field_100;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_100_48*>(&p22->field_48)->vf3();
        field_100 = nullptr;
    }
    Unk_b3b0b0_Self_f8* p23 = field_f8;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_f8_48*>(&p23->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_b3b0b0_Self_f0* p24 = field_f0;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_f0_48*>(&p24->field_48)->vf3();
        field_f0 = nullptr;
    }
    Unk_b3b0b0_Self_e8* p25 = field_e8;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_e8_48*>(&p25->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_b3b0b0_Self_e0* p26 = field_e0;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_e0_48*>(&p26->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_b3b0b0_Self_d8* p27 = field_d8;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_b3b0b0_Self_d8_48*>(&p27->field_48)->vf3();
        field_d8 = nullptr;
    }
}

// 0x7100b3f990
void Unk_b3f990(void* a0, void* a1) {
    Unk_b3f990_Self* self = static_cast<Unk_b3f990_Self*>(a0);
    Unk_b3f990_Arg1* p1_ = static_cast<Unk_b3f990_Arg1*>(a1);
    u64 l1;
    Unk_b3f990_Local38_0* p0;
    Unk_b3f990_Local38_0* p1;
    Unk_b3f990_Local38_0_60* p2;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p3;
    Unk_239a418_Type* p4;
    u64 v0;
    Unk_239a418_Type* p5;
    Unk_b3f990_Arg1_20* p6;
    Unk_b3f990_Self_1d0* p7;
    Unk_b3f990_Self_1d0* p8;
    Unk_b3f990_Self_1d0_60* p9;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p10;
    Unk_239a418_Type* p11;
    u64 v1;
    Unk_239a418_Type* p12;
    Unk_b3f990_Arg1_20* p13;
    Unk_b3f990_Local38 l0 = self->vf19();
    p0 = l0.field_0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            p1 = l0.field_0;
            if (p1 != nullptr) {
                p2 = p1->field_60;
                if (p2 != nullptr) {
                    r0 = p2->vf0();
                    p3 = Unk_27771c8::Unk_GetType();
                    p4 = r0;
                    for (;;) {
                        if (p4 == nullptr) {
                            v0 = 0;
                            goto label0;
                        }
                        if (p4 == p3) {
                            break;
                        }
                        p5 = p4->field_0;
                        p4 = p5;
                    }
                    v0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                } else {
                    v0 = 0;
                }
            } else {
                v0 = 0;
            }
        label0:;
            l1 = v0;
            p6 = p1_->field_20;
            if (p6 == nullptr) {
                abort();
            }
            p6->vf6(&l1);
        }
    }
    Unk_b3f840(reinterpret_cast<u64>(self), p1_);
    p7 = self->field_1d0;
    if (p7 != nullptr) {
        if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) != 0) {
            p8 = self->field_1d0;
            if (p8 != nullptr) {
                p9 = p8->field_60;
                if (p9 != nullptr) {
                    r1 = p9->vf0();
                    p10 = Unk_27771c8::Unk_GetType();
                    p11 = r1;
                    for (;;) {
                        if (p11 == nullptr) {
                            v1 = 0;
                            goto label1;
                        }
                        if (p11 == p10) {
                            break;
                        }
                        p12 = p11->field_0;
                        p11 = p12;
                    }
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p9) - 0x50);
                } else {
                    v1 = 0;
                }
            } else {
                v1 = 0;
            }
        label1:;
            l1 = v1;
            p13 = p1_->field_20;
            if (p13 == nullptr) {
                abort();
            }
            p13->vf6(&l1);
            Unk_Release(l0.field_0);
            return;
        }
        Unk_Release(l0.field_0);
        return;
    }
    Unk_Release(l0.field_0);
}
