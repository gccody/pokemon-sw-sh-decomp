// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_2399d08_Fieldc0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
    u8 _58[0x20];
};
struct Unk_598a60_Self_78;
struct Unk_23982a8 : Unk_2399bf0 {
    void vf0();
    Unk_23982a8(void*);
    Unk_598a60_Self_78* field_78;
    u8 _80[0x8];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x60];
    u8 field_110[0x80];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u8 field_1a8[0x20];
    u8 field_1c8[0x20];
    u64 field_1e8;
    u64 field_1f0;
    u32 field_1f8;
    u8 _1fc[0x4];
    u8 field_200[0x18];
    u64 field_218;
    u64 field_220;
    u32 field_228;
    u8 _22c[0x4];
    u8 field_230[0x50];
    u8 field_280[0x80];
    u8 field_300[0x80];
    u8 field_380[0x80];
    u16 field_400;
    bool field_402;
    u8 _403[0x9];
    u32 field_40c;
    u8 field_410[0x30];
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_402, 0x402);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_40c, 0x40c);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_440, 0x440);
struct Unk_598a60_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_598a60_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_598a60_Self_78, field_48, 0x48);
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983c0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_65ccf0(Unk_2399d08_Fieldc0*);
extern u32 Unk_2771620;

// 0x7100598a60
Unk_23982a8::Unk_23982a8(void* a0) : Unk_2399bf0(1) {
    Unk_598a60_Self_78** p1_ = static_cast<Unk_598a60_Self_78**>(a0);
    Unk_598a60_Self_78* p0 = *p1_;
    field_78 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_598a60_Self_78_48*>(&p0->field_48)->vf2();
    }
    memset(field_110, 0, 0x20);
    field_a0 = 0;
    field_a8 = 0;
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23983c0;
    field_90 = 0;
    field_98 = 0;
    field_1a0 = 0;
    memset(field_1c8, 0, 0x20);
    field_88 = 0;
    memset(field_1a8, 0, 0x20);
    field_190 = 0;
    field_198 = 0;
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
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_1e8 = v3;
    field_1f0 = 0;
    field_1f8 = 0;
    memset(field_200, 0, 0x18);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_400 = 0x101;
    field_218 = v7;
    field_220 = 0;
    field_228 = 0;
    void* p1 = field_410;
    memset(field_280, 0, 0x20);
    memset(field_300, 0, 0x20);
    memset(field_380, 0, 0x20);
    memset(field_230, 0, 0x48);
    field_402 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x404) = 1;
    field_40c = 0x3f800000;
    Unk_65ccf0(static_cast<Unk_2399d08_Fieldc0*>(p1));
    memset(field_440, 0, 0x40);
}
