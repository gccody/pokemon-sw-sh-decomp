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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2408430 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2408430(void*, void*);
    struct {
        u64 field_60;
        u64 field_68;
        u64 field_70;
        u64 field_78;
    };
    u8 field_80[0x60];
    struct {
        u64 field_e0;
        u64 field_e8;
        u64 field_f0;
        u64 field_f8;
    };
    u8 field_100[0x60];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u32 field_188;
};
PKMN_OFFSET_ASSERT(Unk_2408430, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2408430, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2408430, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2408430, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2408430, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2408430, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2408430, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2408430, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2408430, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2408430, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2408430, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2408430, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2408430, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2408430, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2408430, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2408430, field_188, 0x188);
struct Unk_101ab90_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101ab90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101ab90_Arg1, field_20, 0x20);
struct Unk_101ab90_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101ab90_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101ab90_Arg2, field_20, 0x20);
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
extern u32 Unk_2771620;

// 0x710101ab90
Unk_2408430::Unk_2408430(void* a0, void* a1) : Unk_239a418() {
    Unk_101ab90_Arg1* p1_ = static_cast<Unk_101ab90_Arg1*>(a0);
    Unk_101ab90_Arg2* p2_ = static_cast<Unk_101ab90_Arg2*>(a1);
    field_68 = 0;
    field_60 = 0;
    field_70 = 0;
    field_78 = 0;
    u64 v0 = p1_->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_20, field_80);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_60) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    field_e0 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_e8 = 0;
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, field_100);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_e0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    field_168 = 0;
    field_170 = 0;
    field_160 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4;
    if (r0 != nullptr) {
        u64 v2 = r0->field_80;
        if (v2 != 0) {
            u64 v3 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v2];
            if (v3 != 0) {
                v4 = v3;
                field_178 = v4;
                field_180 = 0;
                field_188 = 0;
                return;
            }
        }
    }
    u64 r1 = Unk_65d700();
    v4 = r1;
    field_178 = v4;
    field_180 = 0;
    field_188 = 0;
}
