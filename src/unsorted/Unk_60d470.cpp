// Scope: common
#include <string.h>
#include <types.h>
struct Unk_178fda0;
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
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_60d470_Self_98;
struct Unk_239c490_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c490_Base : Unk_236d378, Unk_239c490_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_239c490_Base() : field_50(0) {}
    u32 field_50;
};
struct Unk_239c490 : Unk_239c490_Base {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_239c490(u64, void*);
    u8 _54[0x4];
    u8 field_58[0x20];
    u8 field_78[0x20];
    Unk_60d470_Self_98* field_98;
    u8 _a0[0x8];
    u8 field_a8;
    u8 _a9[0xb];
    u32 field_b4;
    bool field_b8;
    u8 _b9[0xb];
    u32 field_c4;
    bool field_c8;
    u8 _c9[0xb];
    u32 field_d4;
    bool field_d8;
    u8 _d9[0xb];
    u32 field_e4;
    bool field_e8;
    u8 _e9[0xb];
    u32 field_f4;
    bool field_f8;
    u8 _f9[0xb];
    u32 field_104;
    bool field_108;
    u8 _109[0xb];
    u32 field_114;
    bool field_118;
    u8 _119[0xb];
    u32 field_124;
    bool field_128;
    u8 _129[0xb];
    u32 field_134;
    bool field_138;
    u8 _139[0xb];
    u32 field_144;
    bool field_148;
    u8 _149[0xb];
    u32 field_154;
    bool field_158;
    u8 _159[0xb];
    u32 field_164;
    bool field_168;
    u8 _169[0xb];
    u32 field_174;
    bool field_178;
    u8 _179[0xb];
    u32 field_184;
    bool field_188;
    u8 _189[0xb];
    u32 field_194;
    bool field_198;
    u8 _199[0xb];
    u32 field_1a4;
    bool field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239c490, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239c490, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239c490, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239c490, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239c490, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_239c490, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_239c490, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_239c490, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_239c490, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_239c490, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_239c490, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239c490, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_239c490, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239c490, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_239c490, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239c490, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_239c490, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239c490, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_239c490, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239c490, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_239c490, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239c490, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_239c490, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239c490, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_239c490, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239c490, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_239c490, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239c490, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_239c490, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239c490, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_239c490, field_1a8, 0x1a8);
struct Unk_60d470_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_60d470_Arg2_0 {
    u64 _0[0x13];
    Unk_60d470_Self_98* field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_60d470_Arg2_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60d470_Arg2_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_60d470_Arg2_0, field_a8, 0xa8);
struct Unk_60d470_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60d470_Self_98, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_178fda0_set(Unk_178fda0*);
void Unk_60d110(void*, void*, u32, u64);
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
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
}

// 0x710060d470
Unk_239c490::Unk_239c490(u64 a0, void* a1) {
    Unk_60d470_Arg2_0** p2_ = static_cast<Unk_60d470_Arg2_0**>(a1);
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_58));
    field_a8 = 1;
    memset(field_78, 0, 0x28);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xac) = 0xffffffff00000000;
    field_b4 = 0;
    field_b8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xbc) = 0xffffffff00000000;
    field_c4 = 0;
    field_c8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xcc) = 0xffffffff00000000;
    field_d4 = 0;
    field_d8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xdc) = 0xffffffff00000000;
    field_e4 = 0;
    field_e8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xec) = 0xffffffff00000000;
    field_f4 = 0;
    field_f8 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xfc) = 0xffffffff00000000;
    field_104 = 0;
    field_108 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x10c) = 0xffffffff00000000;
    field_114 = 0;
    field_118 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x11c) = 0xffffffff00000000;
    field_124 = 0;
    field_128 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x12c) = 0xffffffff00000000;
    field_134 = 0;
    field_138 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x13c) = 0xffffffff00000000;
    field_144 = 0;
    field_148 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x14c) = 0xffffffff00000000;
    field_154 = 0;
    field_158 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x15c) = 0xffffffff00000000;
    field_164 = 0;
    field_168 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x16c) = 0xffffffff00000000;
    field_174 = 0;
    field_178 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x17c) = 0xffffffff00000000;
    field_184 = 0;
    field_188 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x18c) = 0xffffffff00000000;
    field_194 = 0;
    field_198 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x19c) = 0xffffffff00000000;
    field_1a4 = 0;
    field_1a8 = false;
    Unk_60d470_Self_98* p0 = (*p2_)->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_60d470_Self_98_48*>(&p0->field_48)->vf2();
    }
    Unk_60d470_Self_98* p1 = field_98;
    field_98 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_60d470_Self_98_48*>(&p1->field_48)->vf3();
    }
    Unk_60d470_Arg2_0* p2 = *p2_;
    Unk_60d110(this, reinterpret_cast<void*>(a0), p2->field_a0, static_cast<u64>(p2->field_a8));
}
