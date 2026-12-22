// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_10e6950_Arg1 {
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_10e6950_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u16 field_90;
    u8 _92[0x6];
    u8 field_98[0x90];
    u32 field_128;
    u16 field_12c;
    u8 _12e[0x2];
    u32 field_130;
    u16 field_134;
    u8 _136[0x2];
    u64 field_138;
    u64 field_140;
    u16 field_148;
    u8 _14a[0x2];
    u32 field_14c;
    u16 field_150;
    u8 _152[0x12];
    u16 field_164;
    u8 _166[0x2];
    u32 field_168;
    u16 field_16c;
    u8 _16e[0x2];
    u64 field_170;
    u64 field_178;
    u16 field_180;
    u8 _182[0x2];
    u32 field_184;
    u16 field_188;
    u8 _18a[0x12];
    u16 field_19c;
    u8 _19e[0x2];
    u32 field_1a0;
    u16 field_1a4;
    u8 _1a6[0x2];
    u64 field_1a8;
    u64 field_1b0;
    u16 field_1b8;
    u8 _1ba[0x2];
    u32 field_1bc;
    u16 field_1c0;
    u8 _1c2[0xa];
    u32 field_1cc;
    u64 field_1d0;
    bool field_1d8;
    u8 _1d9[0x2b];
    u16 field_204;
    u8 _206[0x2];
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u32 field_220;
    u8 _224[0x4];
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1bc, 0x1bc);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1cc, 0x1cc);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_239a418, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a418, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239a418, field_228, 0x228);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_2416388_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2416388_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2416388_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2416388 : Unk_2416388_0, Unk_2416388_48, Unk_2416388_50 {
    void vf0();
    Unk_2416388() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x71010e6950
Unk_239a418* Unk_10e6950(void*, void* a1) {
    Unk_10e6950_Arg1* p1_ = static_cast<Unk_10e6950_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x230, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x230);
        new (r1) Unk_239a418();
        r1->field_90 = 0;
        new (r1) Unk_2416388;
        Unk_b6f8c0* p0 = reinterpret_cast<Unk_b6f8c0*>(r1->field_98);
        r1->field_70 = 0;
        r1->field_78 = 0;
        r1->field_60 = 0;
        r1->field_68 = 0;
        r1->field_80 = 0;
        r1->field_88 = 0;
        new (p0) Unk_b6f8c0();
        r1->field_128 = 0;
        r1->field_12c = 0;
        r1->field_130 = 0;
        r1->field_134 = 0;
        r1->field_148 = 0;
        r1->field_14c = 0;
        r1->field_150 = 0;
        r1->field_138 = 0;
        r1->field_140 = 0xffffffff;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x154) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x15c) = 0xffffffff;
        r1->field_164 = 0;
        r1->field_168 = 0;
        r1->field_16c = 0;
        r1->field_180 = 0;
        r1->field_184 = 0;
        r1->field_188 = 0;
        r1->field_170 = 0;
        r1->field_178 = 0xffffffff;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x18c) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x194) = 0xffffffff;
        r1->field_19c = 0;
        r1->field_1a0 = 0;
        r1->field_1a4 = 0;
        r1->field_1b8 = 0;
        r1->field_1bc = 0;
        r1->field_1c0 = 0;
        r1->field_1a8 = 0;
        r1->field_1b0 = 0xffffffff;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1c4) = 0;
        r1->field_1cc = static_cast<u32>(-1);
        r1->field_228 = 0;
        r1->field_1d8 = false;
        r1->field_1d0 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1fc) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1f4) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1ec) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1dc) = 0;
        r1->field_204 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1e4) = 0;
        r1->field_220 = 0;
        r1->field_218 = 0;
        r1->field_210 = 0;
        r1->field_208 = 0;
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x230;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x230);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}
