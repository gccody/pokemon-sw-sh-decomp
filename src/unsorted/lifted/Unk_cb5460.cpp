// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_cb5460_Arg1;
struct Unk_cb5460_Self_50;
struct Unk_cb5460_Self_58;
struct Unk_23e11d0 : Unk_236d378 {
    void vf0();
    Unk_23e11d0(void*);
    u8 _44[0x4];
    Unk_cb5460_Arg1* field_48;
    Unk_cb5460_Self_50* field_50;
    Unk_cb5460_Self_58* field_58;
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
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
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
};
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_178, 0x178);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_cb5460_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_cb5460_Self_50* vf2(u64, u64);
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
struct Unk_cb5460_Self_50 {
    u64 _0[0x1];
    Unk_cb5460_Arg1* field_8;
    Unk_cb5460_Self_50* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_50, field_48, 0x48);
struct Unk_cb5460_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb5460_Self_58 {
    u64 _0[0x1];
    Unk_cb5460_Arg1* field_8;
    Unk_cb5460_Self_58* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cb5460_Self_58, field_48, 0x48);
struct Unk_cb5460_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_cb69c0(void*, u64);
void Unk_cb61b0(void*, u64);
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
    field_8 = v2;
}

// 0x7100cb5460
Unk_23e11d0::Unk_23e11d0(void* a0) : Unk_236d378() {
    Unk_cb5460_Arg1* p1_ = static_cast<Unk_cb5460_Arg1*>(a0);
    field_48 = p1_;
    field_50 = nullptr;
    field_70 = 0;
    field_78 = 0;
    field_58 = nullptr;
    field_60 = 0xcbf29ce484222645;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r1->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v3] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_cb5460_Self_50* r2 = p1_->vf2(0x2a0, 0x10);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    Unk_cb69c0(r2, reinterpret_cast<u64>(field_48));
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x2a0;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_cb5460_Self_50_48*>(&r2->field_48)->vf2();
    }
    Unk_cb5460_Self_50* p0 = field_50;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cb5460_Self_50_48*>(&p0->field_48)->vf3();
        field_50 = nullptr;
    }
    field_50 = r2;
    u32 v4 = Unk_2771620;
    Unk_cb5460_Arg1* p1 = field_48;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p1);
    ++r3->field_80;
    Unk_cb5460_Self_58* r4 = reinterpret_cast<Unk_cb5460_Self_58*>(p1->vf2(0x170, 0x10));
    if (r4 == nullptr) {
        p1->vf23();
    }
    Unk_cb61b0(r4, reinterpret_cast<u64>(field_48));
    r4->field_8 = p1;
    r4->field_10 = r4;
    r4->field_18 = 0x170;
    r4->field_20 = 0x10;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_cb5460_Self_58_48*>(&r4->field_48)->vf2();
    }
    Unk_cb5460_Self_58* p2 = field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cb5460_Self_58_48*>(&p2->field_48)->vf3();
        field_58 = nullptr;
    }
    field_58 = r4;
    field_170 = 0;
    field_178 = 0;
    field_160 = 0;
    field_168 = 0;
    field_150 = 0;
    field_158 = 0;
    field_140 = 0;
    field_148 = 0;
    field_130 = 0;
    field_138 = 0;
    field_120 = 0;
    field_128 = 0;
    field_110 = 0;
    field_118 = 0;
    field_100 = 0;
    field_108 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
}
