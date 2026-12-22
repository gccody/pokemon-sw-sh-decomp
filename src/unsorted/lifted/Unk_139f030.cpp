// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23994d8;
struct Unk_139f030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23994d8* vf2(u64, u64);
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
struct Unk_139f030_Arg3_30;
struct Unk_23994d8 {
    Unk_23994d8(u64);
    u64 _0[0x1];
    Unk_139f030_Arg1* field_8;
    Unk_23994d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x2d4];
    u32 field_2fc;
    u64 field_300;
    u64 field_308;
    u32 field_310;
    u8 _314[0x4];
    u64 field_318;
    u64 field_320;
    u64 field_328;
    Unk_139f030_Arg3_30* field_330;
    struct {
        u8 field_338[0x18];
    };
    u32 field_350;
    u8 _354[0x4];
    u8 field_358[0x20];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2fc, 0x2fc);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_378, 0x378);
struct Unk_139f030_Arg3_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_139f030_Arg3 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_139f030_Arg3_30* field_30;
    struct {
        u8 field_38[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3, field_38, 0x38);
struct Unk_139f030_Arg3_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_139f030_Arg3_30, field_48, 0x48);
struct Unk_New {
    Unk_23994d8* Unk_139f030(void*, void*, void*);
};
struct Unk_24336d0_0 {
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
    u8 _8[0x40];
};
struct Unk_24336d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_24336d0_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_24336d0 : Unk_24336d0_0, Unk_24336d0_48, Unk_24336d0_58 {
    void vf0();
    Unk_24336d0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u32 Unk_2771620;
u32* Unk_66b7d0(void*, void*);

// 0x710139f030
Unk_23994d8* Unk_New::Unk_139f030(void* a0, void* a1, void* a2) {
    Unk_139f030_Arg1* p1_ = static_cast<Unk_139f030_Arg1*>(a0);
    u32* p2_ = static_cast<u32*>(a1);
    Unk_139f030_Arg3* p3_ = static_cast<Unk_139f030_Arg3*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23994d8* r1 = p1_->vf2(0x380, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u32 v1 = *p2_;
    new (r1) Unk_23994d8(0x10000);
    new (r1) Unk_24336d0;
    r1->field_2fc = v1;
    u64 v2 = p3_->field_0;
    u64 v3 = p3_->field_8;
    r1->field_310 = p3_->field_10;
    r1->field_308 = v3;
    r1->field_300 = v2;
    r1->field_318 = p3_->field_18;
    r1->field_320 = p3_->field_20;
    r1->field_328 = p3_->field_28;
    Unk_139f030_Arg3_30* p0 = p3_->field_30;
    r1->field_330 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_139f030_Arg3_30_48*>(&p0->field_48)->vf2();
    }
    *reinterpret_cast<Unk_Block<0x18>*>(r1->field_338) =
        *reinterpret_cast<Unk_Block<0x18>*>(p3_->field_38);
    r1->field_350 = 1;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(r1->field_358), false, 0);
    r1->field_378 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x380;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71013a3290
u32 Unk_13a3290(void* a0) {
    u32* r0 = Unk_66b7d0(a0, const_cast<char*>("g_command_regist_id"));
    if (r0 == nullptr) {
        return 0;
    }
    return *r0;
}
