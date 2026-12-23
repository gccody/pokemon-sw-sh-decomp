// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_acdd40_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acdd40_Self_8;
struct Unk_acdd40_Self_2b0;
struct Unk_acdd40_Self_5d0;
struct Unk_acdd40_Self_610;
struct Unk_23c9470 {
    void vf8();
    u64 _0[0x1];
    Unk_acdd40_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_acdd40_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_acdd40_Self_5d0* field_5d0;
    bool field_5d8;
    u8 _5d9[0x1f];
    Unk_acdd40_Self_2b0* field_5f8;
    u8 _600[0x10];
    Unk_acdd40_Self_610* field_610;
    Unk_acdd40_Self_8* field_618;
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_638, 0x638);
struct Unk_acdd40_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_acdd40_Self_610* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_acdd40_Self_610 {
    u64 _0[0x1];
    Unk_23c9470* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x60];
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
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610, field_190, 0x190);
struct Unk_acdd40_Self_610_18_28;
struct Unk_acdd40_Self_610_18_0;
struct Unk_acdd40_Self_610_18 {
    Unk_acdd40_Self_610_18_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 field_28[0x178];
};
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18, field_28, 0x28);
struct Unk_acdd40_Self_610_18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_acdd40_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_2b0, field_48, 0x48);
struct Unk_acdd40_Self_610_18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_610_18_0, field_48, 0x48);
struct Unk_acdd40_Self_5d0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_acdd40_Self_5d0, field_54, 0x54);
struct Unk_23bf428 {
    virtual ~Unk_23bf428();
    virtual void vf2();
    Unk_23bf428() {}
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e80580(u64, bool, bool);
extern u32 Unk_2771620;

// 0x7100acdd40
void Unk_23c9470::vf8() {
    Unk_acdd40_Self_2b0* p0 = field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_acdd40_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_acdd40_Self_2b0* p1 = field_5f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_acdd40_Self_2b0_48*>(&p1->field_48)->vf3();
        field_5f8 = nullptr;
    }
    field_5f8 = p0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 l0;
    l0 = 0x80a8e808288e407;
    u64 r0 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0), *&l0);
    if (r0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    field_630 = r0;
    l0 = 0x598d0e60e0a45d28;
    u64 r1 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0), *&l0);
    if (r1 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_acdd40_Self_8* p2 = field_8;
    field_638 = r1;
    Unk_acdd40_Self_610* r2 = p2->vf2(0x1a0, 0x10);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r3->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v0] = reinterpret_cast<u64>(p2);
    ++r3->field_80;
    new (r2) Unk_23bf428;
    r2->field_30 = 0;
    r2->field_10 = field_100;
    r2->field_18 = 0;
    r2->field_38 = 0;
    r2->field_a0 = 0;
    r2->field_20 = 0;
    r2->field_28 = 0;
    r2->field_8 = this;
    r2->field_188 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) + 0x196) = 0;
    r2->field_190 = 0;
    r2->field_178 = 0;
    r2->field_180 = 0;
    r2->field_168 = 0;
    r2->field_170 = 0;
    r2->field_158 = 0;
    r2->field_160 = 0;
    r2->field_148 = 0;
    r2->field_150 = 0;
    r2->field_138 = 0;
    r2->field_140 = 0;
    r2->field_128 = 0;
    r2->field_130 = 0;
    r2->field_118 = 0;
    r2->field_120 = 0;
    r2->field_108 = 0;
    r2->field_110 = 0;
    r2->field_f8 = 0;
    r2->field_100 = 0;
    r2->field_e8 = 0;
    r2->field_f0 = 0;
    r2->field_d8 = 0;
    r2->field_e0 = 0;
    r2->field_c8 = 0;
    r2->field_d0 = 0;
    r2->field_b8 = 0;
    r2->field_c0 = 0;
    r2->field_a8 = 0;
    r2->field_b0 = 0;
    --r3->field_80;
    Unk_acdd40_Self_610* p3 = field_610;
    field_610 = r2;
    if (p3 != nullptr) {
        u64 v1 = field_620;
        if (v1 >= 0x1a0) {
            Unk_acdd40_Self_610_18* p4 = reinterpret_cast<Unk_acdd40_Self_610_18*>(&p3->field_18);
            u64 v2 = 0;
            do {
                u64 v3 = p4->field_10;
                new (reinterpret_cast<u8*>(
                         reinterpret_cast<Unk_acdd40_Self_610_18_28*>(p4->field_28)) -
                     0x40) Unk_23bf428;
                if (v3 != 0) {
                    p4->field_18 = 0;
                    p4->field_20 = 0;
                    p4->field_8 = 0;
                    p4->field_10 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(
                        reinterpret_cast<Unk_acdd40_Self_610_18_28*>(p4->field_28));
                }
                Unk_acdd40_Self_610_18_0* p5 = p4->field_0;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_acdd40_Self_610_18_0_48*>(&p5->field_48)->vf3();
                    p4->field_0 = nullptr;
                }
                p4 = p4 + 1;
                v2 = v2 + 1;
            } while (v2 < v1 / 0x1a0);
        }
        field_618->vf3(p3, field_620, field_628);
    }
    field_620 = 0x1a0;
    field_628 = 0x10;
    field_618 = p2;
    field_5d8 = field_5d0->field_54 == 0;
    Unk_e80580(reinterpret_cast<u64>(this), 1, 1);
}
