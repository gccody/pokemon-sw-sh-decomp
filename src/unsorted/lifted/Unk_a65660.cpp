// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_ed29e0;
struct Unk_ed32f0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c2f48;
struct Unk_a65660_Arg1 {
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
struct Unk_a65660_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a65660_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a65660_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a65660_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a65660_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a65660_Locald0, field_20, 0x20);
struct Unk_23c2f48 {
    Unk_23c2f48(void*, void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_a65660_Arg1* field_8;
    Unk_23c2f48* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_20, 0x20);
struct Unk_a65660_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a65660_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a65660_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a65660_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a65660_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a65660_Arg2, field_20, 0x20);
struct Unk_23c2e90;
struct Unk_a662c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2e90* vf2(u64, u64);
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
struct Unk_a662c0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a662c0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a662c0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a662c0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a662c0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a662c0_Localc0, field_20, 0x20);
struct Unk_23c2e90 {
    Unk_23c2e90(void*, u32);
    u8 _0[0x8];
    Unk_a662c0_Arg1* field_8;
    Unk_23c2e90* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2e90, field_20, 0x20);
struct Unk_a662c0_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a662c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a662c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a662c0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a662c0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a662c0_Arg2, field_20, 0x20);
struct Unk_23c3000;
struct Unk_a6a030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3000* vf2(u64, u64);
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
struct Unk_a6a030_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a6a030_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6a030_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6a030_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6a030_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6a030_Locald0, field_20, 0x20);
struct Unk_23c3000 {
    Unk_23c3000(void*, void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_a6a030_Arg1* field_8;
    Unk_23c3000* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3000, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3000, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3000, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3000, field_20, 0x20);
struct Unk_a6a030_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6a030_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6a030_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6a030_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6a030_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6a030_Arg2, field_20, 0x20);
struct Unk_23c3b80;
struct Unk_a6b270_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3b80* vf2(u64, u64);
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
struct Unk_a6b270_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6b270_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a6b270_Localc0, field_68, 0x68);
struct Unk_23c3b80 {
    Unk_23c3b80(void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_a6b270_Arg1* field_8;
    Unk_23c3b80* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3b80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3b80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3b80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3b80, field_20, 0x20);
struct Unk_a6b270_Arg3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg3, field_68, 0x68);
struct Unk_a6b270_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6b270_Arg2_0, field_48, 0x48);
struct Unk_23c3c38;
struct Unk_a6b520_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c3c38* vf2(u64, u64);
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
struct Unk_a6b520_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6b520_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a6b520_Locala0, field_48, 0x48);
struct Unk_23c3c38 {
    Unk_23c3c38(void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_a6b520_Arg1* field_8;
    Unk_23c3c38* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c3c38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c3c38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c3c38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c3c38, field_20, 0x20);
struct Unk_a6b520_Arg3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg3, field_48, 0x48);
struct Unk_a6b520_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6b520_Arg2_0, field_48, 0x48);
struct Unk_a6bd20_Self_0_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed29e0_Result {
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
    virtual void vf14(u32, u32);
};
struct Unk_a6bd20_Self_0_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6bd20_Self_0_3f8;
struct Unk_a6bd20_Self_0_400;
struct Unk_a6bd20_Self_0 {
    u8 _0[0x3f8];
    Unk_a6bd20_Self_0_3f8* field_3f8;
    Unk_a6bd20_Self_0_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_a6bd20_Self_0, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a6bd20_Self_0, field_400, 0x400);
struct Unk_a6bd20_Self_0_3f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6bd20_Self_0_3f8, field_48, 0x48);
struct Unk_a6bd20_Self_0_400 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6bd20_Self_0_400, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_ed32f0_call(const Unk_ed32f0*, bool);
Unk_ed29e0_Result* Unk_ed29e0_get(const Unk_ed29e0*);
void Unk_ed3e60(void*, bool);

// 0x7100a65660
Unk_23c2f48* Unk_a65660(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a65660_Arg1* p1_ = static_cast<Unk_a65660_Arg1*>(a1);
    Unk_a65660_Arg2* p2_ = static_cast<Unk_a65660_Arg2*>(a2);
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
    Unk_a65660_Locald0 l0;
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

// 0x7100a662c0
Unk_23c2e90* Unk_a662c0(void*, void* a1, void* a2, void* a3) {
    Unk_a662c0_Arg1* p1_ = static_cast<Unk_a662c0_Arg1*>(a1);
    Unk_a662c0_Arg2* p2_ = static_cast<Unk_a662c0_Arg2*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c2e90* r1 = p1_->vf2(0x110, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a662c0_Localc0 l0;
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
    new (r1) Unk_23c2e90(&l0, *p3_);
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
    r1->field_18 = 0x110;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a6a030
Unk_23c3000* Unk_a6a030(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a6a030_Arg1* p1_ = static_cast<Unk_a6a030_Arg1*>(a1);
    Unk_a6a030_Arg2* p2_ = static_cast<Unk_a6a030_Arg2*>(a2);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3000* r1 = p1_->vf2(0x130, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a6a030_Locald0 l0;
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
    new (r1) Unk_23c3000(&l0, a3, a4, *p5_, *p6_);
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

// 0x7100a6b270
Unk_23c3b80* Unk_a6b270(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_a6b270_Arg1* p1_ = static_cast<Unk_a6b270_Arg1*>(a1);
    Unk_a6b270_Arg2_0** p2_ = static_cast<Unk_a6b270_Arg2_0**>(a2);
    Unk_a6b270_Arg3* p3_ = static_cast<Unk_a6b270_Arg3*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3b80* r1 = p1_->vf2(0x180, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a6b270_Arg2_0* p0 = *p2_;
    Unk_a6b270_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a6b270_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_a6b270_Localc0 l1;
    l1.field_8 = p3_->field_8;
    u64 v1 = p3_->field_18;
    l1.field_28 = p3_->field_28;
    l1.field_18 = v1;
    u64 v2 = p3_->field_38;
    l1.field_48 = p3_->field_48;
    l1.field_38 = v2;
    u64 v3 = p3_->field_58;
    l1.field_68 = p3_->field_68;
    l1.field_58 = v3;
    l1.field_0 = p3_->field_0;
    u64 v4 = p3_->field_10;
    l1.field_20 = p3_->field_20;
    l1.field_10 = v4;
    u64 v5 = p3_->field_30;
    l1.field_40 = p3_->field_40;
    l1.field_30 = v5;
    u64 v6 = p3_->field_50;
    l1.field_60 = p3_->field_60;
    l1.field_50 = v6;
    new (r1) Unk_23c3b80(&l0, &l1, *p4_, *p5_);
    Unk_a6b270_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a6b270_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x180;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a6b520
Unk_23c3c38* Unk_a6b520(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_a6b520_Arg1* p1_ = static_cast<Unk_a6b520_Arg1*>(a1);
    Unk_a6b520_Arg2_0** p2_ = static_cast<Unk_a6b520_Arg2_0**>(a2);
    Unk_a6b520_Arg3* p3_ = static_cast<Unk_a6b520_Arg3*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c3c38* r1 = p1_->vf2(0x140, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a6b520_Arg2_0* p0 = *p2_;
    Unk_a6b520_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a6b520_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_a6b520_Locala0 l1;
    l1.field_8 = p3_->field_8;
    u64 v1 = p3_->field_18;
    l1.field_28 = p3_->field_28;
    l1.field_18 = v1;
    u64 v2 = p3_->field_38;
    l1.field_48 = p3_->field_48;
    l1.field_38 = v2;
    l1.field_0 = p3_->field_0;
    u64 v3 = p3_->field_10;
    l1.field_20 = p3_->field_20;
    l1.field_10 = v3;
    u64 v4 = p3_->field_30;
    l1.field_40 = p3_->field_40;
    l1.field_30 = v4;
    new (r1) Unk_23c3c38(&l0, &l1, *p4_, *p5_);
    Unk_a6b520_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a6b520_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a6bd20
void Unk_a6bd20(void* a0) {
    Unk_a6bd20_Self_0** self = static_cast<Unk_a6bd20_Self_0**>(a0);
    Unk_a6bd20_Self_0_3f8* p0 = (*self)->field_3f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a6bd20_Self_0_3f8_48*>(&p0->field_48)->vf2();
        Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(p0), true);
        reinterpret_cast<Unk_a6bd20_Self_0_3f8_48*>(&p0->field_48)->vf3();
    } else {
        Unk_ed32f0_call(nullptr, true);
    }
    Unk_a6bd20_Self_0_3f8* p1 = (*self)->field_3f8;
    if (p1 == nullptr) {
        Unk_ed29e0_Result* r0 = Unk_ed29e0_get(nullptr);
        r0->vf14(1, 0);
    } else {
        reinterpret_cast<Unk_a6bd20_Self_0_3f8_48*>(&p1->field_48)->vf2();
        Unk_ed29e0_Result* r1 = Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(p1));
        r1->vf14(1, 0);
        reinterpret_cast<Unk_a6bd20_Self_0_3f8_48*>(&p1->field_48)->vf3();
    }
    Unk_a6bd20_Self_0_3f8* p2 = (*self)->field_3f8;
    if (p2 == nullptr) {
        Unk_ed3e60(nullptr, true);
    } else {
        reinterpret_cast<Unk_a6bd20_Self_0_3f8_48*>(&p2->field_48)->vf2();
        Unk_ed3e60(p2, true);
        reinterpret_cast<Unk_a6bd20_Self_0_3f8_48*>(&p2->field_48)->vf3();
    }
    Unk_a6bd20_Self_0_400* p3 = (*self)->field_400;
    if (p3 == nullptr) {
        Unk_ed32f0_call(nullptr, true);
    } else {
        reinterpret_cast<Unk_a6bd20_Self_0_400_48*>(&p3->field_48)->vf2();
        Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(p3), true);
        reinterpret_cast<Unk_a6bd20_Self_0_400_48*>(&p3->field_48)->vf3();
    }
    Unk_a6bd20_Self_0_400* p4 = (*self)->field_400;
    if (p4 == nullptr) {
        Unk_ed29e0_Result* r2 = Unk_ed29e0_get(nullptr);
        r2->vf14(1, 0);
    } else {
        reinterpret_cast<Unk_a6bd20_Self_0_400_48*>(&p4->field_48)->vf2();
        Unk_ed29e0_Result* r3 = Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(p4));
        r3->vf14(1, 0);
        reinterpret_cast<Unk_a6bd20_Self_0_400_48*>(&p4->field_48)->vf3();
    }
    Unk_a6bd20_Self_0_400* p5 = (*self)->field_400;
    if (p5 == nullptr) {
        Unk_ed3e60(nullptr, true);
        return;
    }
    reinterpret_cast<Unk_a6bd20_Self_0_400_48*>(&p5->field_48)->vf2();
    Unk_ed3e60(p5, true);
    reinterpret_cast<Unk_a6bd20_Self_0_400_48*>(&p5->field_48)->vf3();
}
