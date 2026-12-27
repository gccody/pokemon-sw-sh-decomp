// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239bb58_0 {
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    void vf0();
    Unk_239bb58(u32, bool);
    u8 _58[0x48];
};
struct Unk_61f5b0_Self_b8;
struct Unk_61f5b0_Self_1c0;
struct Unk_61f5b0_Self_1c8;
struct Unk_239cfd0 : Unk_239bb58 {
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    void vf0();
    Unk_239cfd0(void*, u32);
    u64 field_a0;
    u8 _a8[0x10];
    Unk_61f5b0_Self_b8* field_b8;
    struct {
        u64 field_c0;
        u8 field_c8[0x18];
    };
    u8 field_e0[0x60];
    struct {
        u8 field_140[0x20];
    };
    u8 field_160[0x60];
    Unk_61f5b0_Self_1c0* field_1c0;
    Unk_61f5b0_Self_1c8* field_1c8;
    s32 field_1d0;
    u32 field_1d4;
    u8 field_1d8;
    u8 _1d9[0x3];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239cfd0, field_1dc, 0x1dc);
struct Unk_61f5b0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_61f5b0_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x58];
    Unk_61f5b0_Self_b8* field_a8;
    struct {
        u8 field_b0[0x10];
        u64 field_c0;
        u8 _c8[0x8];
    };
    u8 field_d0[0x60];
    struct {
        u8 field_130[0x10];
        u64 field_140;
        u8 _148[0x8];
    };
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c0, field_150, 0x150);
struct Unk_61f5b0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_61f5b0_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_61f5b0_Arg1 {
    u64 _0[0x4];
    Unk_61f5b0_Self_1c0* field_20;
    u8 _28[0x8];
    Unk_61f5b0_Self_1c8* field_30;
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Arg1, field_30, 0x30);
struct Unk_61f5b0_S0 {
    u32 _0[0x13];
    u8 field_4c;
    u8 _4d[0x13];
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_S0, field_4c, 0x4c);
struct Unk_61f5b0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x210];
    void* field_260;
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_b8, field_260, 0x260);
struct Unk_61f5b0_Self_1c8_68;
struct Unk_61f5b0_Self_1c8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_61f5b0_Self_1c8_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c8, field_68, 0x68);
struct Unk_61f5b0_Self_1c8_68 {
    u64 _0[0x4c];
    void* field_260;
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_Self_1c8_68, field_260, 0x260);
struct Unk_61f5b0_S3 {
    u64 _0[0x9];
    u32 field_48;
    u8 _4c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_S3, field_48, 0x48);
struct Unk_61f5b0_S1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_S1, field_8, 0x8);
struct Unk_61f5b0_S2 {
    u64 _0[0xa];
    Unk_61f5b0_S1* field_50;
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61f5b0_S2, field_50, 0x50);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
};
struct Unk_239a418;
struct Unk_65af00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_65af00_Result_60;
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_65af00_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    Unk_65af00_Result_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_65af00_Result_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65af00_Result_60, field_48, 0x48);
struct Unk_New {
    Unk_239a418* Unk_65af00(void*);
};
bool Unk_615d40(void*, u32);
u32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
namespace nn {
namespace hid {
namespace VibrationNode {}
}  // namespace hid
}  // namespace nn

// 0x710061f5b0
Unk_239cfd0::Unk_239cfd0(void* a0, u32 a1) : Unk_239bb58(1, false) {
    Unk_61f5b0_Arg1* p1_ = static_cast<Unk_61f5b0_Arg1*>(a0);
    Unk_61f5b0_Self_1c0* p0 = p1_->field_20;
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_23c1460;
    Unk_61f5b0_Self_b8* p1 = p0->field_a8;
    field_b8 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_61f5b0_Self_b8_48*>(&p1->field_48)->vf2();
    }
    field_c0 = 0;
    memset(field_c8, 0, 0x18);
    u64 v0 = p0->field_c0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p0->field_d0, field_e0);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_c0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p0->field_b0);
    }
    memset(field_140, 0, 0x20);
    u64 v1 = p0->field_140;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p0->field_150, field_160);
        *reinterpret_cast<Unk_Block<0x20>*>(field_140) =
            *reinterpret_cast<Unk_Block<0x20>*>(p0->field_130);
    }
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_23c1440;
    Unk_61f5b0_Self_1c0* p2 = p1_->field_20;
    field_1c0 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_61f5b0_Self_1c0_48*>(&p2->field_48)->vf2();
    }
    Unk_61f5b0_Self_1c8* p3 = p1_->field_30;
    field_1c8 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_61f5b0_Self_1c8_48*>(&p3->field_48)->vf2();
    }
    field_1d0 = a1;
    field_1d4 = 0;
    field_1d8 = 1;
    field_1dc = 0;
    if (!Unk_615d40(field_1c8, a1)) {
        field_1d4 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(field_1c0),
                               *reinterpret_cast<Unk_5cfaf0_Name*>(
                                   reinterpret_cast<u8*>(static_cast<Unk_Stride<0x60>*>(
                                                             field_1c8->field_68->field_260) +
                                                         static_cast<s32>(a1)) +
                                   0x20));
    }
    Unk_61f5b0_Self_b8* p4 = field_b8;
    s32 v2 = field_1d0;
    void* p5 = p4->field_260;
    u64 v3 = field_a0;
    u64 v4;
    if (static_cast<Unk_61f5b0_S0*>(p5)[v2].field_4c != 0) {
        v4 = static_cast<u64>(static_cast<Unk_61f5b0_S2*>(p5)[v2].field_50->field_8 + 3 & 7)
             << 0x22;
    } else {
        v4 = 0xc00000000;
    }
    field_a0 = v4 | v3 & 0xffffffe3fffffc1f |
               (static_cast<u64>(static_cast<Unk_61f5b0_S3*>(p5)[v2].field_48) & 0x1f) << 5;
}
